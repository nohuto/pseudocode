/*
 * XREFs of TcpProcessConnectCompleteLoopback @ 0x1C00F58A0
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C003E384 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C006A9D4 (TcpFindAndReferenceTcbHelper.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     NlppIsCachedPathInformationValid @ 0x1C006B894 (NlppIsCachedPathInformationValid.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pq @ 0x1C00EACE8 (McTemplateK0pq.c)
 *     McTemplateK0p @ 0x1C00F118C (McTemplateK0p.c)
 *     TcpCanEnableLoopbackFastPath @ 0x1C00F2E08 (TcpCanEnableLoopbackFastPath.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C00F4730 (TcpFindAndReferenceLocalDestinationAddress.c)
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
  int v12; // [rsp+30h] [rbp-29h] BYREF
  int v13; // [rsp+34h] [rbp-25h] BYREF
  _QWORD v14[6]; // [rsp+38h] [rbp-21h] BYREF
  GUID v15; // [rsp+68h] [rbp+Fh] BYREF
  GUID v16; // [rsp+78h] [rbp+1Fh] BYREF
  GUID v17; // [rsp+88h] [rbp+2Fh] BYREF

  if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 43), (_DWORD *)SpinLock[3]) )
  {
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
    v2 = SpinLock[3];
  }
  if ( !v2 || (*((_BYTE *)SpinLock + 618) & 2) != 0 )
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
        CanEnableLoopbackFastPath = TcpCanEnableLoopbackFastPath((__int64)SpinLock, &v12);
        v7 = TcpCanEnableLoopbackFastPath((__int64)v5, &v13);
        if ( CanEnableLoopbackFastPath && v7 )
        {
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v5);
          *((_WORD *)v5 + 309) |= 2u;
          v5[4] = (_LIST_ENTRY *)SpinLock;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v5);
          KeAcquireSpinLockAtDpcLevel(SpinLock);
          v8 = *((_WORD *)SpinLock + 309) | 2;
          SpinLock[4] = (KSPIN_LOCK)v5;
          *((_WORD *)SpinLock + 309) = v8;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (v8 & 0x200) != 0)
            && (dword_1C01E9F14 & 0x8000) != 0 )
          {
            *(_QWORD *)&v15.Data1 = SpinLock;
            *(_QWORD *)v15.Data4 = 0LL;
            McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_LOOPBACK_FASTPATH_SUCCESS, &v15, SpinLock);
          }
          KeReleaseSpinLockFromDpcLevel(SpinLock);
        }
        else
        {
          if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
          {
            CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
            ++*((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)CurrentProcessorNumber + 9);
          }
          TcpDereferenceTcb((__int64)v5);
          if ( v12 < 0 || v13 < 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
              && (dword_1C01E9F14 & 0x1000) != 0 )
            {
              *(_QWORD *)&v17.Data1 = SpinLock;
              *(_QWORD *)v17.Data4 = 0LL;
              McTemplateK0pq(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_LOOPBACK_FASTPATH_FAIL_REASON,
                &v17,
                (__int64)SpinLock,
                1);
            }
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
                 && (dword_1C01E9F14 & 0x1000) != 0 )
          {
            *(_QWORD *)&v16.Data1 = SpinLock;
            *(_QWORD *)v16.Data4 = 0LL;
            McTemplateK0pq(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LOOPBACK_FASTPATH_FAIL_REASON,
              &v16,
              (__int64)SpinLock,
              0);
          }
        }
      }
      v10 = SpinLock[2];
      memset(v14, 0, sizeof(v14));
      v14[0] = *(_QWORD *)(v10 + 40);
      v11 = *(_QWORD *)(v10 + 48);
      v14[3] = v4;
      (*(void (__fastcall **)(_QWORD *))(v11 + 184))(v14);
    }
  }
}
