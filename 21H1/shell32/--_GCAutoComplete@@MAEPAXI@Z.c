/*
 * XREFs of ??_GCAutoComplete@@MAEPAXI@Z @ 0x698C0EFD
 * Callers:
 *     ?Release@CAutoComplete@@UAGKXZ @ 0x698C0740 (-Release@CAutoComplete@@UAGKXZ.c)
 *     ??_ECAutoComplete@@OBE@AEPAXI@Z @ 0x699AF0F0 (--_ECAutoComplete@@OBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CAutoComplete@@MAE@XZ @ 0x698C2052 (--1CAutoComplete@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAutoComplete *__thiscall CAutoComplete::`scalar deleting destructor'(CAutoComplete *this, char a2)
{
  CAutoComplete::~CAutoComplete(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x514);
  return this;
}
