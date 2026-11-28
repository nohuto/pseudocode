/*
 * XREFs of ?Release@CMultipleValues@@UEAAKXZ @ 0x18001F000
 * Callers:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180025E30 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x18001F02C (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CMultipleValues::Release(CMultipleValues *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
    CMultipleValues::`scalar deleting destructor'(this, a2);
  return v2;
}
