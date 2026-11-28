/*
 * XREFs of TcpProcessConnectCompleteLoopback @ 0x1C013C050
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0059A58 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF030 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0005580 (TcpUpdatePathInfoTcb.c)
 *     NlppIsCachedPathInformationValid @ 0x1C0050648 (NlppIsCachedPathInformationValid.c)
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00C121C (TcpFindAndReferenceTcbHelper.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C0133AF4 (McTemplateK0pq.c)
 *     McTemplateK0p @ 0x1C0138818 (McTemplateK0p.c)
 *     TcpCanEnableLoopbackFastPath @ 0x1C013A058 (TcpCanEnableLoopbackFastPath.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C013B3BC (TcpFindAndReferenceLocalDestinationAddress.c)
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
  KSPIN_LOCK v10; // rcx
  __int64 v11; // rax
  __int64 v12; // [rsp+20h] [rbp-39h]
  int v13; // [rsp+30h] [rbp-29h] BYREF
  int v14; // [rsp+34h] [rbp-25h] BYREF
  __int64 v15; // [rsp+38h] [rbp-21h] BYREF
  __int128 v16; // [rsp+40h] [rbp-19h]
  __int64 v17; // [rsp+50h] [rbp-9h]
  __int128 v18; // [rsp+58h] [rbp-1h]
  GUID v19; // [rsp+68h] [rbp+Fh] BYREF
  GUID v20; // [rsp+78h] [rbp+1Fh] BYREF
  GUID v21; // [rsp+88h] [rbp+2Fh] BYREF

  if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 43), (_DWORD *)SpinLock[3]) )
  {
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
    v2 = SpinLock[3];
  }
  if ( !v2 || (*((_BYTE *)SpinLock + 642) & 2) != 0 )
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
             **(_LIST_ENTRY ****)(*(_QWORD *)SpinLock[3] + 16LL),
             *((_WORD *)SpinLock + 56));
      if ( v5 )
      {
        CanEnableLoopbackFastPath = TcpCanEnableLoopbackFastPath((__int64)SpinLock, &v13);
        v7 = TcpCanEnableLoopbackFastPath((__int64)v5, &v14);
        if ( CanEnableLoopbackFastPath && v7 )
        {
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v5);
          *((_WORD *)v5 + 321) |= 2u;
          v5[4] = (_LIST_ENTRY *)SpinLock;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v5);
          KeAcquireSpinLockAtDpcLevel(SpinLock);
          v8 = *((_WORD *)SpinLock + 321) | 2;
          SpinLock[4] = (KSPIN_LOCK)v5;
          *((_WORD *)SpinLock + 321) = v8;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (v8 & 0x200) != 0)
            && byte_1C020ACB5 < 0 )
          {
            *(_QWORD *)v19.Data4 = 0LL;
            *(_QWORD *)&v19.Data1 = SpinLock;
            McTemplateK0p(
              (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LOOPBACK_FASTPATH_SUCCESS,
              &v19,
              SpinLock);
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
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
              && (byte_1C020ACB5 & 0x10) != 0 )
            {
              *(_QWORD *)v21.Data4 = 0LL;
              *(_QWORD *)&v21.Data1 = SpinLock;
              LODWORD(v12) = 1;
              McTemplateK0pq(
                (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_LOOPBACK_FASTPATH_FAIL_REASON,
                &v21,
                SpinLock,
                v12);
            }
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
                 && (byte_1C020ACB5 & 0x10) != 0 )
          {
            *(_QWORD *)v20.Data4 = 0LL;
            LODWORD(v12) = 0;
            *(_QWORD *)&v20.Data1 = SpinLock;
            McTemplateK0pq(
              (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LOOPBACK_FASTPATH_FAIL_REASON,
              &v20,
              SpinLock,
              v12);
          }
        }
      }
      v10 = SpinLock[2];
      v17 = v4;
      v16 = 0LL;
      v15 = *(_QWORD *)(v10 + 40);
      v11 = *(_QWORD *)(v10 + 48);
      v18 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v11 + 160))(&v15);
    }
  }
}
