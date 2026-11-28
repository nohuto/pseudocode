/*
 * XREFs of ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1800D69FC
 * Callers:
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800D6740 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ??_ECAutoComplete@@OCI@EAAPEAXI@Z @ 0x18011F010 (--_ECAutoComplete@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800D283C (--1CAutoComplete@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CAutoComplete *__fastcall CAutoComplete::`scalar deleting destructor'(CAutoComplete *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CAutoComplete::~CAutoComplete(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this, 0x5C0uLL);
  return this;
}
