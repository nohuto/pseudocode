/*
 * XREFs of ?_ThunkClass@@YA_NK@Z @ 0x1801780F0
 * Callers:
 *     ?Thunk@CSEIThunkA@@QEAAHPEBU_SHELLEXECUTEINFOW@@@Z @ 0x180177228 (-Thunk@CSEIThunkA@@QEAAHPEBU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z @ 0x1801775BC (-Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall _ThunkClass(int a1)
{
  char v1; // dl

  v1 = 1;
  if ( (a1 & 0x10003) != 1 )
    return (a1 & 0x10000) != 0;
  return v1;
}
