/*
 * XREFs of ??_ECReadingPaneModuleInner@@MAEPAXI@Z @ 0x698C3280
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadingPaneModuleInner@@MAE@XZ @ 0x698C2C7B (--1CReadingPaneModuleInner@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CReadingPaneModuleInner *__thiscall CReadingPaneModuleInner::`vector deleting destructor'(
        CReadingPaneModuleInner *this,
        char a2)
{
  CReadingPaneModuleInner::~CReadingPaneModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xDC);
  return this;
}
