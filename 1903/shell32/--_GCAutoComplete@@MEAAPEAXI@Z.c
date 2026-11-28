/*
 * XREFs of ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1800D1CCC
 * Callers:
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800D2880 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ??_ECAutoComplete@@OCI@EAAPEAXI@Z @ 0x18011FBF0 (--_ECAutoComplete@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800D3F44 (--1CAutoComplete@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CAutoComplete *__fastcall CAutoComplete::`scalar deleting destructor'(CAutoComplete *this, char a2)
{
  CAutoComplete::~CAutoComplete(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x5C0uLL);
  return this;
}
