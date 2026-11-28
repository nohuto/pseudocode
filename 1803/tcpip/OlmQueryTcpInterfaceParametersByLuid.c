/*
 * XREFs of OlmQueryTcpInterfaceParametersByLuid @ 0x1C0103170
 * Callers:
 *     TcpGetAllInterfaceParameters @ 0x1C00EBDC0 (TcpGetAllInterfaceParameters.c)
 *     TcpIsCoalescedPatternRequired @ 0x1C00F5270 (TcpIsCoalescedPatternRequired.c)
 *     TcpIsInterfaceAoAcCapable @ 0x1C00F5480 (TcpIsInterfaceAoAcCapable.c)
 * Callees:
 *     OlmSearchInterfaceFromLuid @ 0x1C0103750 (OlmSearchInterfaceFromLuid.c)
 */

__int64 __fastcall OlmQueryTcpInterfaceParametersByLuid(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v6; // rax
  KIRQL v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // r9
  unsigned __int16 v10; // ax

  KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v6 = OlmSearchInterfaceFromLuid(a1);
  v8 = 0;
  v9 = v6;
  if ( v6 )
  {
    *(_DWORD *)a2 = *(_DWORD *)(v6 + 144);
    *(_WORD *)(a2 + 4) = *(_WORD *)(v6 + 148);
    v10 = *(_WORD *)(a2 + 2);
    if ( v10 != 0xFFFF )
      *(_WORD *)(a2 + 2) = v10 / 0x64u;
    if ( a3 )
      *a3 = *(_OWORD *)(v9 + 152);
  }
  else
  {
    v8 = -1073741275;
  }
  KeReleaseSpinLock(&InterfaceListLock, v7);
  return v8;
}
