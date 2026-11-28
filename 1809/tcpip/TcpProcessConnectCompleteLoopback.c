/*
 * XREFs of TcpProcessConnectCompleteLoopback @ 0x1C0139D30
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C005DF40 (TcpFindAndReferenceTcbHelper.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     NlppIsCachedPathInformationValid @ 0x1C0060008 (NlppIsCachedPathInformationValid.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0pq @ 0x1C01317D4 (McTemplateK0pq.c)
 *     McTemplateK0p @ 0x1C01362E0 (McTemplateK0p.c)
 *     TcpCanEnableLoopbackFastPath @ 0x1C0137B08 (TcpCanEnableLoopbackFastPath.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C0138DD8 (TcpFindAndReferenceLocalDestinationAddress.c)
 */

void __fastcall TcpProcessConnectCompleteLoopback(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v2; // rdx
  __int64 v3; // rax
  __int64 v4; // r14
  _LIST_ENTRY **v5; // rsi
  char CanEnableLoopbackFastPath; // bl
  char v7; // al
  __int16 v8; // ax
  ULONG CurrentProcessorNumber; // eax
  KSPIN_LOCK v10; // rbx
  __int64 v11; // rax
  __int64 v12; // [rsp+20h] [rbp-39h]
  int v13; // [rsp+30h] [rbp-29h] BYREF
  int v14; // [rsp+34h] [rbp-25h] BYREF
  _QWORD v15[6]; // [rsp+38h] [rbp-21h] BYREF
  GUID v16; // [rsp+68h] [rbp+Fh] BYREF
  GUID v17; // [rsp+78h] [rbp+1Fh] BYREF
  GUID v18; // [rsp+88h] [rbp+2Fh] BYREF

  if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 43), (_DWORD *)SpinLock[3]) )
  {
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
    v2 = SpinLock[3];
  }
  if ( !v2 || (*((_BYTE *)SpinLock + 690) & 2) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
  }
  else
  {
    v3 = TcpFindAndReferenceLocalDestinationAddress(SpinLock);
    v4 = v3;
    if ( v3 )
    {
      v5 = TcpFindAndReferenceTcbHelper(
             SpinLock[2],
             v3,
             *((_WORD *)SpinLock + 57),
             **(_QWORD **)(*(_QWORD *)SpinLock[3] + 16LL),
             *((_WORD *)SpinLock + 56));
      if ( v5 )
      {
        CanEnableLoopbackFastPath = TcpCanEnableLoopbackFastPath((__int64)SpinLock, &v13);
        v7 = TcpCanEnableLoopbackFastPath((__int64)v5, &v14);
        if ( CanEnableLoopbackFastPath && v7 )
        {
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v5);
          *((_WORD *)v5 + 345) |= 2u;
          v5[4] = (_LIST_ENTRY *)SpinLock;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v5);
          KeAcquireSpinLockAtDpcLevel(SpinLock);
          v8 = *((_WORD *)SpinLock + 345) | 2;
          SpinLock[4] = (KSPIN_LOCK)v5;
          *((_WORD *)SpinLock + 345) = v8;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (v8 & 0x200) != 0)
            && byte_1C0206F35 < 0 )
          {
            *(_QWORD *)&v16.Data1 = SpinLock;
            *(_QWORD *)v16.Data4 = 0LL;
            McTemplateK0p(
              (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LOOPBACK_FASTPATH_SUCCESS,
              &v16,
              (__int64)SpinLock);
          }
          KeReleaseSpinLockFromDpcLevel(SpinLock);
        }
        else
        {
          if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
          {
            CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
            ++*((_QWORD *)TcpipGlobalCounters + 24 * CurrentProcessorNumber + 9);
          }
          TcpDereferenceTcb((__int64)v5);
          if ( v13 < 0 || v14 < 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
              && (byte_1C0206F35 & 0x10) != 0 )
            {
              *(_QWORD *)&v18.Data1 = SpinLock;
              *(_QWORD *)v18.Data4 = 0LL;
              LODWORD(v12) = 1;
              McTemplateK0pq(
                (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_LOOPBACK_FASTPATH_FAIL_REASON,
                &v18,
                SpinLock,
                v12);
            }
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
                 && (byte_1C0206F35 & 0x10) != 0 )
          {
            *(_QWORD *)&v17.Data1 = SpinLock;
            LODWORD(v12) = 0;
            *(_QWORD *)v17.Data4 = 0LL;
            McTemplateK0pq(
              (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LOOPBACK_FASTPATH_FAIL_REASON,
              &v17,
              SpinLock,
              v12);
          }
        }
      }
      v10 = SpinLock[2];
      memset(v15, 0, sizeof(v15));
      v15[0] = *(_QWORD *)(v10 + 40);
      v11 = *(_QWORD *)(v10 + 48);
      v15[3] = v4;
      (*(void (__fastcall **)(_QWORD *))(v11 + 160))(v15);
    }
  }
}
