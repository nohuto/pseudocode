/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@CAHPEAVCDeviceEventInfo@@PEAX@Z @ 0x180226B60
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x180220E30 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::_StandardDestroyCB(LPVOID *p, void *pData)
{
  if ( p )
    CDeviceEventInfo::`scalar deleting destructor'(p, 1);
  return 1LL;
}
