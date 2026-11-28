/*
 * XREFs of ??_ECTransitionCscScopeOfflineTask@@UAEPAXI@Z @ 0x69C0F070
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CTransitionCscScopeOfflineTask *__thiscall CTransitionCscScopeOfflineTask::`vector deleting destructor'(
        CTransitionCscScopeOfflineTask *this,
        char a2)
{
  *(_DWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
