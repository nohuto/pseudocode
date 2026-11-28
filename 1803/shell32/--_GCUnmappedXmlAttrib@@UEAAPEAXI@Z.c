/*
 * XREFs of ??_GCUnmappedXmlAttrib@@UEAAPEAXI@Z @ 0x1803F72A0
 * Callers:
 *     ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmappedXmlAttrib@@PEAX@Z @ 0x1803FC200 (-_StandardDestroyCB@-$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmapp.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CUnmappedXmlAttrib::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &CUnmappedXmlAttrib::`vftable';
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  *this = &CComTaskContext::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
