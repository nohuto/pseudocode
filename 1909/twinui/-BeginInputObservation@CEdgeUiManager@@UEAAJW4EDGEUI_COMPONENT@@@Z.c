/*
 * XREFs of ?BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z @ 0x1800085B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::BeginInputObservation(__int64 a1, int a2)
{
  unsigned int v3; // r8d
  int v4; // edx
  __int64 v5; // rcx

  v3 = -2147024809;
  v4 = a2 - 3;
  if ( v4 )
  {
    if ( v4 != 1 )
      return v3;
    v5 = 216LL;
  }
  else
  {
    v5 = 224LL;
  }
  return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(v5 + a1) + 80LL))(
           *(_QWORD *)(v5 + a1),
           0LL,
           2147942487LL);
}
