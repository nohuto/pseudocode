/*
 * XREFs of ?Release@CScopeDialog@@UEAAKXZ @ 0x1801E24B0
 * Callers:
 *     ?Release@CScopeDialog@@W7EAAKXZ @ 0x180119C00 (-Release@CScopeDialog@@W7EAAKXZ.c)
 *     ?Release@CScopeDialog@@WBA@EAAKXZ @ 0x180119C10 (-Release@CScopeDialog@@WBA@EAAKXZ.c)
 *     ?Release@CScopeDialog@@WBI@EAAKXZ @ 0x180119C20 (-Release@CScopeDialog@@WBI@EAAKXZ.c)
 *     ?Release@CScopeDialog@@WCA@EAAKXZ @ 0x180119C30 (-Release@CScopeDialog@@WCA@EAAKXZ.c)
 *     CScopeDialog_CreateInstance @ 0x1801E6280 (CScopeDialog_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x1801E0CB8 (--1CScopeDialog@@AEAA@XZ.c)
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
