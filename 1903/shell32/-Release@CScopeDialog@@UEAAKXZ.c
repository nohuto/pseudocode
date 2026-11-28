/*
 * XREFs of ?Release@CScopeDialog@@UEAAKXZ @ 0x1801E2CB0
 * Callers:
 *     ?Release@CScopeDialog@@W7EAAKXZ @ 0x18011A850 (-Release@CScopeDialog@@W7EAAKXZ.c)
 *     ?Release@CScopeDialog@@WBA@EAAKXZ @ 0x18011A860 (-Release@CScopeDialog@@WBA@EAAKXZ.c)
 *     ?Release@CScopeDialog@@WBI@EAAKXZ @ 0x18011A870 (-Release@CScopeDialog@@WBI@EAAKXZ.c)
 *     ?Release@CScopeDialog@@WCA@EAAKXZ @ 0x18011A880 (-Release@CScopeDialog@@WCA@EAAKXZ.c)
 *     CScopeDialog_CreateInstance @ 0x1801E6A80 (CScopeDialog_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x1801E14B8 (--1CScopeDialog@@AEAA@XZ.c)
 */

__int64 __fastcall CScopeDialog::Release(CScopeDialog *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CScopeDialog::~CScopeDialog(this);
    operator delete(this);
  }
  return v2;
}
