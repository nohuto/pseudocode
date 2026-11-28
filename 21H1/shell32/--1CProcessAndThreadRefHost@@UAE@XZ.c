/*
 * XREFs of ??1CProcessAndThreadRefHost@@UAE@XZ @ 0x69A264E4
 * Callers:
 *     ?OpenAs_RunDLLW@@YGXPAUHWND__@@PAUHINSTANCE__@@PBGH@Z @ 0x69A26D10 (-OpenAs_RunDLLW@@YGXPAUHWND__@@PAUHINSTANCE__@@PBGH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?WaitForRefs@CThreadRefHost@@QAEXXZ @ 0x69A27605 (-WaitForRefs@CThreadRefHost@@QAEXXZ.c)
 */

void __thiscall CProcessAndThreadRefHost::~CProcessAndThreadRefHost(CProcessAndThreadRefHost *this)
{
  *(_DWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
}
