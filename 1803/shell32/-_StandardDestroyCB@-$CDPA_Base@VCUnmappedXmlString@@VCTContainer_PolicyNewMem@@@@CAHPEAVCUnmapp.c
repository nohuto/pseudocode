/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmappedXmlString@@PEAX@Z @ 0x1803FC220
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECUnmappedXmlString@@UEAAPEAXI@Z @ 0x1803F73B0 (--_ECUnmappedXmlString@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>::_StandardDestroyCB(LPVOID *p, void *pData)
{
  if ( p )
    CUnmappedXmlString::`vector deleting destructor'(p, 1);
  return 1LL;
}
