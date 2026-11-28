/*
 * XREFs of ?_ProcessLanguageAvailability@CLanguageDescriptionLogic@@AEAAJPEBG0PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180054640
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171BA0 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     IsGetLanguageOverlayPackageFamilyNamePresent @ 0x18001CD64 (IsGetLanguageOverlayPackageFamilyNamePresent.c)
 *     ?FetchResourcesFromStore@CLanguageDescriptionLogic@@QEAAJPEBG@Z @ 0x1800543F0 (-FetchResourcesFromStore@CLanguageDescriptionLogic@@QEAAJPEBG@Z.c)
 *     ?FetchResourcesFromWU@CLanguageDescriptionLogic@@QEAAJXZ @ 0x18005445C (-FetchResourcesFromWU@CLanguageDescriptionLogic@@QEAAJXZ.c)
 *     ?GetSearchStatus@CLanguageExperiencePackData@@QEBA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@PEBG@Z @ 0x180056E78 (-GetSearchStatus@CLanguageExperiencePackData@@QEBA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@PEBG@Z.c)
 *     ?IsResourceAvailable@CLanguageExperiencePackData@@QEBAJPEBGPEA_N@Z @ 0x18005847C (-IsResourceAvailable@CLanguageExperiencePackData@@QEBAJPEBGPEA_N@Z.c)
 *     ?GetSearchStatus@CDataDeployment@@QEAA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ @ 0x180225FC8 (-GetSearchStatus@CDataDeployment@@QEAA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ.c)
 *     ?IsResourceAvailable@CDataDeployment@@QEAAJPEBGPEA_N@Z @ 0x180225FFC (-IsResourceAvailable@CDataDeployment@@QEAAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall CLanguageDescriptionLogic::_ProcessLanguageAvailability(
        CLanguageDescriptionLogic *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum DISPLAY_LANGUAGE_STATE *a4)
{
  unsigned int v4; // ebp
  __int64 v9; // rcx
  bool v10; // r15
  int SearchStatus; // esi
  unsigned int IsResourceAvailable; // eax
  int v13; // eax
  int v14; // edi
  bool v16; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  *(_DWORD *)a4 = 16;
  if ( CLanguageSettings::s_fIsGuestAccount )
  {
    *(_DWORD *)a4 = 12;
  }
  else if ( CLanguageSettings::s_fIsAdminAccount )
  {
    v9 = *((_QWORD *)this + 1);
    v10 = 0;
    v16 = 0;
    SearchStatus = CDataDeployment::GetSearchStatus(v9);
    if ( SearchStatus == 2 )
    {
      IsResourceAvailable = CDataDeployment::IsResourceAvailable(*((CDataDeployment **)this + 1), a3, &v16);
      v10 = v16;
      v4 = IsResourceAvailable;
    }
    v13 = CLanguageExperiencePackData::GetSearchStatus(*((_QWORD *)this + 2));
    v14 = v13;
    if ( v10
      || v13 == 2
      && (v4 = CLanguageExperiencePackData::IsResourceAvailable(*((CLanguageExperiencePackData **)this + 2), a2, &v16),
          v16) )
    {
      if ( CLanguageSettings::s_fIsLanguageGroupPolicyEnabled )
        *(_DWORD *)a4 = 14;
      else
        *(_DWORD *)a4 = CLanguageSettings::s_fIsSingleLanguageSKU ? 19 : 6;
      return 0;
    }
    else
    {
      if ( !SearchStatus )
      {
        SearchStatus = 3;
        if ( (unsigned int)CLanguageDescriptionLogic::FetchResourcesFromWU(this) == -2147483638 )
          SearchStatus = 1;
      }
      if ( !CLanguageSettings::s_fIsStoreGroupPolicyEnabled )
      {
        if ( IsGetLanguageOverlayPackageFamilyNamePresent() )
        {
          if ( !v14 )
          {
            v14 = 3;
            if ( CLanguageDescriptionLogic::FetchResourcesFromStore(this, a2) == -2147483638 )
              v14 = 1;
          }
        }
      }
      if ( SearchStatus == 1 || v14 == 1 )
      {
        *(_DWORD *)a4 = 11;
      }
      else if ( SearchStatus == 3 || v14 == 3 )
      {
        *(_DWORD *)a4 = 18;
      }
    }
  }
  else
  {
    *(_DWORD *)a4 = 13;
  }
  return v4;
}
