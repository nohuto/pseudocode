/*
 * XREFs of TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C005D3EC
 * Callers:
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C005D300 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0062D60 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 *     TcpCloseTcb @ 0x1C00F3250 (TcpCloseTcb.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpCloseTcbOlmNotifyTerminateComplete(PKSPIN_LOCK SpinLock, KIRQL a2)
{
  _QWORD *v4; // rax
  char *v5; // rsi
  unsigned int v6; // edi
  void (__fastcall *v7)(_QWORD, _DWORD *, __int64, _QWORD); // r15
  __int16 v8; // r12
  __int16 v9; // r13
  char *v10; // r14
  struct _KPROCESS *v11; // rcx
  __int64 result; // rax
  int v13; // ecx
  _DWORD *v14; // rdx
  __int64 v15; // r8
  signed __int64 v16; // r14
  _DWORD *v17; // rdx
  __int64 v18; // rcx
  signed __int64 v19; // rsi
  _DWORD v20[4]; // [rsp+30h] [rbp-49h] BYREF
  __int16 v21; // [rsp+40h] [rbp-39h]
  __int16 v22; // [rsp+42h] [rbp-37h]
  int v23; // [rsp+44h] [rbp-35h]
  __int64 v24; // [rsp+48h] [rbp-31h]
  _DWORD v25[6]; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v26[16]; // [rsp+70h] [rbp-9h] BYREF
  __int16 v27; // [rsp+80h] [rbp+7h]
  __int16 v28; // [rsp+82h] [rbp+9h]
  __int64 v29; // [rsp+84h] [rbp+Bh]
  int v30; // [rsp+8Ch] [rbp+13h]

  if ( (SpinLock[15] & 2) == 0 )
    TcpShutdownTcb(SpinLock);
  KeReleaseSpinLock(SpinLock, a2);
  v4 = (_QWORD *)SpinLock[3];
  if ( v4 )
  {
    v5 = (char *)v4[2];
    v6 = 1549;
    v7 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C01E9D00;
    v8 = *((_WORD *)SpinLock + 57);
    v9 = *((_WORD *)SpinLock + 56);
    v10 = **(char ***)(*v4 + 16LL);
    v11 = (struct _KPROCESS *)SpinLock[80];
    if ( qword_1C01E9D00 )
    {
      if ( *((_WORD *)SpinLock + 313) == 2 )
      {
        if ( v11 )
          v20[0] = (unsigned int)PsGetProcessId(v11);
        else
          v20[0] = 0;
        v13 = *(_DWORD *)v10;
        v14 = v20;
        v20[1] = 0;
        v15 = 32LL;
        v24 = 0LL;
        v23 = 0;
        v20[3] = v13;
        v20[2] = *(_DWORD *)v5;
        v22 = v9;
        v21 = v8;
      }
      else
      {
        if ( dword_1C01E99B0 == 6 )
          v6 = 1565;
        if ( v11 )
          v25[0] = (unsigned int)PsGetProcessId(v11);
        else
          v25[0] = 0;
        v25[1] = 0;
        v16 = v10 - v26;
        v17 = v26;
        v18 = 4LL;
        v19 = v5 - v26;
        do
        {
          *v17 = *(_DWORD *)((char *)v17 + v16);
          *(v17 - 4) = *(_DWORD *)((char *)v17 + v19);
          ++v17;
          --v18;
        }
        while ( v18 );
        v30 = 0;
        v15 = 56LL;
        v29 = 0LL;
        v14 = v25;
        v28 = v9;
        v27 = v8;
      }
      v7(v6, v14, v15, 0LL);
    }
  }
  if ( !*((_DWORD *)SpinLock + 26) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 64);
    }
    else
    {
      SpinLock[64] = 0LL;
      return TcpCleanupTcbWorkQueueRoutine();
    }
  }
  return result;
}
