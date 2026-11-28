/*
 * XREFs of WluiSecureDisplayLocked @ 0x14006B844
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018BD0 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14006A420 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiSecureDisplayLocked(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v8; // ebx
  int v9; // edi
  int v11; // [rsp+38h] [rbp-30h]

  v8 = 21;
  EnterCriticalSection(&stru_1400916A8);
  v9 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400916A8);
  if ( v9 )
  {
    v11 = a4;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D390, 1u, 0LL, Binding, a1, a2, a3, v11).Pointer;
  }
  return v8;
}
