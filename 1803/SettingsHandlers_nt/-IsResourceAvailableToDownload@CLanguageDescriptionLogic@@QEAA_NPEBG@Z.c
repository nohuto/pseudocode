/*
 * XREFs of ?IsResourceAvailableToDownload@CLanguageDescriptionLogic@@QEAA_NPEBG@Z @ 0x1800544BC
 * Callers:
 *     ?RefreshAvailableLanguagePacks@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x180052F40 (-RefreshAvailableLanguagePacks@CLanguageAvailableFeaturesProvider@@MEAAJXZ.c)
 * Callees:
 *     _lambda_09c0c549e28dd2db1985ec5780f35093_::operator() @ 0x180054278 (_lambda_09c0c549e28dd2db1985ec5780f35093_--operator().c)
 *     ?GetSearchStatus@CLanguageExperiencePackData@@QEBA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@PEBG@Z @ 0x180056E78 (-GetSearchStatus@CLanguageExperiencePackData@@QEBA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@PEBG@Z.c)
 *     ?IsResourceAvailable@CLanguageExperiencePackData@@QEBAJPEBGPEA_N@Z @ 0x18005847C (-IsResourceAvailable@CLanguageExperiencePackData@@QEBAJPEBGPEA_N@Z.c)
 *     ?GetSearchStatus@CDataDeployment@@QEAA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ @ 0x180225FC8 (-GetSearchStatus@CDataDeployment@@QEAA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ.c)
 */

char __fastcall CLanguageDescriptionLogic::IsResourceAvailableToDownload(
        CLanguageDescriptionLogic *this,
        unsigned __int16 *a2)
{
  char v3; // bl
  __int64 v4; // rcx
  int IsResourceAvailable; // edi
  _QWORD v7[4]; // [rsp+20h] [rbp-20h] BYREF
  bool v8; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int16 *v9; // [rsp+68h] [rbp+28h] BYREF

  v9 = a2;
  v3 = 0;
  v4 = *((_QWORD *)this + 1);
  IsResourceAvailable = 0;
  v8 = 0;
  if ( (unsigned int)CDataDeployment::GetSearchStatus(v4) == 2 )
  {
    v7[1] = this;
    v7[0] = &v9;
    v7[2] = &v8;
    IsResourceAvailable = lambda_09c0c549e28dd2db1985ec5780f35093_::operator()((__int64)v7);
  }
  if ( !v8 && (unsigned int)CLanguageExperiencePackData::GetSearchStatus(*((_QWORD *)this + 2)) == 2 )
    IsResourceAvailable = CLanguageExperiencePackData::IsResourceAvailable(
                            *((CLanguageExperiencePackData **)this + 2),
                            v9,
                            &v8);
  if ( IsResourceAvailable >= 0 && v8 )
    return 1;
  return v3;
}
