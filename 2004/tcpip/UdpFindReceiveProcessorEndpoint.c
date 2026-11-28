/*
 * XREFs of UdpFindReceiveProcessorEndpoint @ 0x1C011D460
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C004E014 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpFindReceiveProcessorEndpoint(
        __int64 a1,
        struct _KLOCK_QUEUE_HANDLE *a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 *a5)
{
  unsigned int v8; // ebx
  _DWORD *v9; // rdx
  __int64 v10; // rbp
  __int64 result; // rax
  unsigned int v12; // edi
  int v13; // esi
  __int16 v14; // bx
  __int64 v15; // r9
  __int64 v16; // rdx

  if ( a4 < 8 )
  {
    v8 = -1073741306;
LABEL_5:
    KeReleaseInStackQueuedSpinLock(a2);
    return v8;
  }
  v9 = *(_DWORD **)(a1 + 288);
  v10 = 0LL;
  if ( !v9 )
  {
    v8 = -1073741634;
    goto LABEL_5;
  }
  v12 = v9[3];
  v13 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 8LL) + 8LL);
  v14 = *(_WORD *)(*(_QWORD *)(a1 + 304) + 24LL);
  KeReleaseInStackQueuedSpinLock(a2);
  v15 = 1024LL;
  if ( v14 != 23 )
    v15 = 256LL;
  v16 = 0x8000LL;
  if ( v14 != 23 )
    v16 = 0x4000LL;
  result = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int, __int64))UdpRssHash + 3))(
             *(unsigned int *)(a1 + 276),
             v16,
             v12,
             v15,
             v13,
             a3);
  if ( (int)result >= 0 )
    v10 = 8LL;
  *a5 = v10;
  return result;
}
