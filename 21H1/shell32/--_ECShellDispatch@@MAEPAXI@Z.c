/*
 * XREFs of ??_ECShellDispatch@@MAEPAXI@Z @ 0x6997400B
 * Callers:
 *     ??_ECShellDispatch@@OCA@AEPAXI@Z @ 0x699B44C0 (--_ECShellDispatch@@OCA@AEPAXI@Z.c)
 *     ??_ECShellDispatch@@OM@AEPAXI@Z @ 0x699B44D0 (--_ECShellDispatch@@OM@AEPAXI@Z.c)
 * Callees:
 *     ??1CShellDispatch@@MAE@XZ @ 0x6990045E (--1CShellDispatch@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CShellDispatch *__thiscall CShellDispatch::`vector deleting destructor'(CShellDispatch *this, char a2)
{
  CShellDispatch::~CShellDispatch(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2C);
  return this;
}
