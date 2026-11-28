/*
 * XREFs of ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x180375E70
 * Callers:
 *     ?Release@CShellSearchExt@@UEAAKXZ @ 0x1803760A0 (-Release@CShellSearchExt@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CShellSearchExt@@MEAA@XZ @ 0x180375E44 (--1CShellSearchExt@@MEAA@XZ.c)
 */

CShellSearchExt *__fastcall CShellSearchExt::`vector deleting destructor'(CShellSearchExt *this, char a2)
{
  CShellSearchExt::~CShellSearchExt(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
