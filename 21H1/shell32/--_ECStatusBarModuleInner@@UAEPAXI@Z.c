/*
 * XREFs of ??_ECStatusBarModuleInner@@UAEPAXI@Z @ 0x698F84C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStatusBarModuleInner@@UAE@XZ @ 0x698F84E7 (--1CStatusBarModuleInner@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CStatusBarModuleInner *__thiscall CStatusBarModuleInner::`vector deleting destructor'(
        CStatusBarModuleInner *this,
        char a2)
{
  CStatusBarModuleInner::~CStatusBarModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  return this;
}
