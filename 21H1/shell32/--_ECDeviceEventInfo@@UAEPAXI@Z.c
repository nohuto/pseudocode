/*
 * XREFs of ??_ECDeviceEventInfo@@UAEPAXI@Z @ 0x69ACA070
 * Callers:
 *     ?CreateInstance@CDeviceEventInfo@@SGJABU_GUID@@PBGH11PAPAV1@@Z @ 0x69ACA7A3 (-CreateInstance@CDeviceEventInfo@@SGJABU_GUID@@PBGH11PAPAV1@@Z.c)
 *     ?HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z @ 0x69ACB070 (-HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@CGHPAVCDeviceEventInfo@@PAX@Z @ 0x69ACF4F0 (-_StandardDestroyCB@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@CGHPAVCDeviceEve.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z @ 0x69AD01A0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CDeviceEventInfo@@UAE@XZ @ 0x69AC9E0C (--1CDeviceEventInfo@@UAE@XZ.c)
 */

CDeviceEventInfo *__thiscall CDeviceEventInfo::`vector deleting destructor'(CDeviceEventInfo *this, char a2)
{
  CDeviceEventInfo::~CDeviceEventInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
