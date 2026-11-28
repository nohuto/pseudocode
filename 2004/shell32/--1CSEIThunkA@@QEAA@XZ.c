/*
 * XREFs of ??1CSEIThunkA@@QEAA@XZ @ 0x1801DBFFC
 * Callers:
 *     _InvokeShellExecuteHook_::_1_::dtor$2 @ 0x1801DDCEE (_InvokeShellExecuteHook_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CSEIThunkA::~CSEIThunkA(HLOCAL *this)
{
  LocalFree(this[14]);
  LocalFree(this[15]);
}
