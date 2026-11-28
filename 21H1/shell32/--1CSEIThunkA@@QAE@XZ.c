/*
 * XREFs of ??1CSEIThunkA@@QAE@XZ @ 0x69A37337
 * Callers:
 *     ?InvokeShellExecuteHook@@YGJABU_GUID@@W4EXTCOCREATEFLAGS@@PAU_SHELLEXECUTEINFOW@@PAJ@Z @ 0x69A37F05 (-InvokeShellExecuteHook@@YGJABU_GUID@@W4EXTCOCREATEFLAGS@@PAU_SHELLEXECUTEINFOW@@PAJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSEIThunkA::~CSEIThunkA(HLOCAL *this)
{
  LocalFree(this[15]);
  LocalFree(this[16]);
}
