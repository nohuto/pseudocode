/*
 * XREFs of ??0CTransitionCscScopeOfflineTask@@QAE@PAUHWND__@@PBGH@Z @ 0x69C0EF32
 * Callers:
 *     ?CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z @ 0x69C0F0C5 (-CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z.c)
 *     ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AAEJHPAH@Z @ 0x69C0FC88 (-_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AAEJHPAH@Z.c)
 * Callees:
 *     <none>
 */

CTransitionCscScopeOfflineTask *__thiscall CTransitionCscScopeOfflineTask::CTransitionCscScopeOfflineTask(
        CTransitionCscScopeOfflineTask *this,
        HWND a2,
        const unsigned __int16 *a3,
        int a4)
{
  CTransitionCscScopeOfflineTask *result; // eax

  *((_DWORD *)this + 3) = a3;
  *((_DWORD *)this + 4) = a2;
  *((_DWORD *)this + 6) = a4;
  result = this;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &CTransitionCscScopeOfflineTask::`vftable';
  *((_DWORD *)this + 5) = 0;
  return result;
}
