/*
 * XREFs of ?Release@CPropertyValue@@UEAAKXZ @ 0x180008FF0
 * Callers:
 *     ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180008EF0 (-CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CPropertyValue::Release(CPropertyValue *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CPropertyValue::`vftable';
    PropVariantClear((PROPVARIANT *)((char *)this + 16));
    operator delete(this, 0x40uLL);
  }
  return v2;
}
