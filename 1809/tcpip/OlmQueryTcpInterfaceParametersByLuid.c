/*
 * XREFs of OlmQueryTcpInterfaceParametersByLuid @ 0x1C0145E70
 * Callers:
 *     TcpGetAllInterfaceParameters @ 0x1C01321F0 (TcpGetAllInterfaceParameters.c)
 *     TcpIsCoalescedPatternRequired @ 0x1C0139840 (TcpIsCoalescedPatternRequired.c)
 *     TcpIsInterfaceAoAcCapable @ 0x1C0139A50 (TcpIsInterfaceAoAcCapable.c)
 * Callees:
 *     OlmSearchInterfaceFromLuid @ 0x1C0145F20 (OlmSearchInterfaceFromLuid.c)
 */

__int64 __fastcall OlmQueryTcpInterfaceParametersByLuid(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  KIRQL v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // r9
  unsigned __int16 v12; // ax

  LOBYTE(v6) = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v8 = OlmSearchInterfaceFromLuid(a1, v7, v6);
  v10 = 0;
  v11 = v8;
  if ( v8 )
  {
    *(_DWORD *)a2 = *(_DWORD *)(v8 + 80);
    *(_WORD *)(a2 + 4) = *(_WORD *)(v8 + 84);
    v12 = *(_WORD *)(a2 + 2);
    if ( v12 != 0xFFFF )
      *(_WORD *)(a2 + 2) = v12 / 0x64u;
    if ( a3 )
      *a3 = *(_OWORD *)(v11 + 88);
  }
  else
  {
    v10 = -1073741275;
  }
  KeReleaseSpinLock(&InterfaceListLock, v9);
  return v10;
}
