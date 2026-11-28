/*
 * XREFs of ?_ThunkClass@@YA_NK@Z @ 0x1801BFBB8
 * Callers:
 *     ?Thunk@CSEIThunkA@@QEAAHPEBU_SHELLEXECUTEINFOW@@@Z @ 0x1801BEA28 (-Thunk@CSEIThunkA@@QEAAHPEBU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z @ 0x1801BEDF4 (-Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z.c)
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
