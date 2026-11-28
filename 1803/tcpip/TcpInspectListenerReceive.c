/*
 * XREFs of TcpInspectListenerReceive @ 0x1C010F084
 * Callers:
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C010F3C8 (TcpSynTcbReceive.c)
 * Callees:
 *     InetInspectReceiveTcpDatagram @ 0x1C00208B0 (InetInspectReceiveTcpDatagram.c)
 *     InetInspectCleanupEndpoint @ 0x1C00789B0 (InetInspectCleanupEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C0086970 (InetInspectCreateEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     InetInspectAccept @ 0x1C00E93AC (InetInspectAccept.c)
 *     TcpDiscardReceive @ 0x1C010EADC (TcpDiscardReceive.c)
 */

KSPIN_LOCK *__fastcall TcpInspectListenerReceive(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _SLIST_ENTRY *a5)
{
  __int64 v9; // rax
  int v11; // eax
  int v12; // eax
  __int64 v13; // [rsp+28h] [rbp-50h]
  _QWORD v14[2]; // [rsp+60h] [rbp-18h] BYREF
  KSPIN_LOCK *v15; // [rsp+80h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 40) == a3 )
  {
    v9 = *(_QWORD *)(a1 + 256);
  }
  else if ( a3 == *(_QWORD *)(a1 + 280) )
  {
    v9 = *(_QWORD *)(a1 + 272);
  }
  else
  {
    v9 = 0LL;
  }
  v14[0] = v9;
  v14[1] = *a4;
  if ( !(*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(a3 + 48) + 56LL))(v14)
    || (unsigned int)InetInspectCreateEndpoint(
                       a1,
                       *(_QWORD *)(a1 + 80),
                       *(_WORD *)(a3 + 24),
                       1,
                       6,
                       *(struct _KPROCESS **)(a1 + 48),
                       *(struct _KTHREAD **)(a1 + 168),
                       0LL,
                       0LL,
                       (PSLIST_ENTRY *)&v15) )
  {
    return 0LL;
  }
  v11 = InetInspectReceiveTcpDatagram(
          a1,
          v15,
          *(_WORD *)(a3 + 24),
          *(_WORD *)(a2 + 2),
          *(_WORD *)a2,
          0LL,
          *a4,
          1,
          4 * (*(unsigned __int8 *)(a2 + 12) >> 4),
          0LL);
  if ( v11 != 1 )
  {
    if ( !v11 )
      TcpDiscardReceive(a3, *a4, *(_QWORD *)*a4, 0, 0);
LABEL_12:
    InetInspectCleanupEndpoint((__int64)v15);
    return 0LL;
  }
  v12 = InetInspectAccept(
          a1,
          (__int64)v15,
          *(_QWORD *)(*a4 + 32),
          *(_WORD *)(a2 + 2),
          *(unsigned int **)(*a4 + 24),
          v13,
          *(_WORD *)a2,
          *(_DWORD *)(*a4 + 48),
          4 * (*(unsigned __int8 *)(a2 + 12) >> 4),
          *a4,
          a5,
          *(_WORD *)(a3 + 24));
  if ( v12 != 1 )
  {
    if ( v12 == 3 )
      *(_DWORD *)(*(_QWORD *)(*a4 + 8) + 140LL) = -1073741790;
    goto LABEL_12;
  }
  return v15;
}
