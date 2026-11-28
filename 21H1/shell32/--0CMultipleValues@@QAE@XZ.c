/*
 * XREFs of ??0CMultipleValues@@QAE@XZ @ 0x698BFACC
 * Callers:
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BFA15 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

CMultipleValues *__thiscall CMultipleValues::CMultipleValues(CMultipleValues *this)
{
  CMultipleValues *result; // eax

  result = this;
  *(_DWORD *)this = &CMultipleValues::`vftable';
  *((_DWORD *)this + 1) = 1;
  qmemcpy((char *)this + 8, &PKEY_Null, 0x14u);
  *((_DWORD *)this + 12) = 0;
  *((_BYTE *)this + 52) = 0;
  *((_WORD *)this + 16) = 0;
  return result;
}
