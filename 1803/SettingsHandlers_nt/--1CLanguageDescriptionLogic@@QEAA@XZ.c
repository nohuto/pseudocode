/*
 * XREFs of ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x180170D9C
 * Callers:
 *     ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x18001545C (--1CLanguageLogicSingleton@@UEAA@XZ.c)
 *     ??1?$CAutoMemPtr@VCLanguageDescriptionLogic@@@@QEAA@XZ @ 0x180162100 (--1-$CAutoMemPtr@VCLanguageDescriptionLogic@@@@QEAA@XZ.c)
 * Callees:
 *     ??1?$CAutoMemPtr@VCLanguageExperiencePackData@@@@QEAA@XZ @ 0x180054270 (--1-$CAutoMemPtr@VCLanguageExperiencePackData@@@@QEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAVCLanguageExperiencePackData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18005454C (-Release@-$CTSmartObj@PEAVCLanguageExperiencePackData@@V-$CTSmartPtr_PolicyComplete@VCTContainer.c)
 *     ?Release@?$CTSmartObj@PEAVCDisplayLanguageLocalData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010ECCC (-Release@-$CTSmartObj@PEAVCDisplayLanguageLocalData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ??_G?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@QEAAPEAXI@Z @ 0x180170EA8 (--_G-$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@QEAAPEAXI@Z.c)
 *     ?DiscardSearchCompletedEvent@CDataDeployment@@QEAAXXZ @ 0x180225FBC (-DiscardSearchCompletedEvent@CDataDeployment@@QEAAXXZ.c)
 */

void __fastcall CLanguageDescriptionLogic::~CLanguageDescriptionLogic(CLanguageDescriptionLogic *this)
{
  __int64 (__fastcall ****v1)(_QWORD, __int64); // rsi
  CDataDeployment *v3; // rcx
  unsigned int v4; // edx
  unsigned int v5; // edx
  void *v6; // rcx
  unsigned __int64 v7; // rdi

  *(_QWORD *)this = 0LL;
  v1 = (__int64 (__fastcall ****)(_QWORD, __int64))((char *)this + 8);
  v3 = (CDataDeployment *)*((_QWORD *)this + 1);
  if ( v3 )
    CDataDeployment::DiscardSearchCompletedEvent(v3);
  CTSmartObj<CLanguageExperiencePackData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(v1);
  CTSmartObj<CLanguageExperiencePackData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 (__fastcall ****)(_QWORD, __int64))this + 2);
  CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
    (CDisplayLanguageLocalData **)this + 3,
    v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v6 = (void *)*((_QWORD *)this + 4);
  if ( v6 )
  {
    v7 = 0LL;
    if ( *((_QWORD *)this + 5) )
    {
      do
        CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>::`scalar deleting destructor'(*((_QWORD *)this + 4) + 8 * v7++);
      while ( v7 < *((_QWORD *)this + 5) );
      v6 = (void *)*((_QWORD *)this + 4);
    }
    CoTaskMemFree(v6);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
    (CDisplayLanguageLocalData **)this + 3,
    v5);
  CAutoMemPtr<CLanguageExperiencePackData>::~CAutoMemPtr<CLanguageExperiencePackData>((__int64)this + 16);
  CTSmartObj<CLanguageExperiencePackData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(v1);
}
