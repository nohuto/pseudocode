/*
 * XREFs of ??_GCExtractIcon@@UAEPAXI@Z @ 0x69968150
 * Callers:
 *     ?Release@CExtractIconBase@@UAGKXZ @ 0x69968100 (-Release@CExtractIconBase@@UAGKXZ.c)
 * Callees:
 *     ??1CExtractIcon@@UAE@XZ @ 0x69968174 (--1CExtractIcon@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CExtractIcon *__thiscall CExtractIcon::`scalar deleting destructor'(CExtractIcon *this, char a2)
{
  CExtractIcon::~CExtractIcon(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x34);
  return this;
}
