/*
 * XREFs of ?InitializeCloudSuggestionEnabled@CJapaneseIMEData@@AEAAJXZ @ 0x1800545C8
 * Callers:
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x18016BED4 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     ?GetCloudSuggestionMode@ImeCloudSuggestion@@YA?AW4CloudSuggestionMode@1@XZ @ 0x18022AF0C (-GetCloudSuggestionMode@ImeCloudSuggestion@@YA-AW4CloudSuggestionMode@1@XZ.c)
 *     ?GetCloudSuggestionRegistryEnabled@ImeCloudSuggestion@@YA_NXZ @ 0x18022AFC4 (-GetCloudSuggestionRegistryEnabled@ImeCloudSuggestion@@YA_NXZ.c)
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x18022B228 (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CJapaneseIMEData::InitializeCloudSuggestionEnabled(CJapaneseIMEData *this)
{
  bool BoolMDMPolicyWrapper; // al
  ImeCloudSuggestion *v3; // rcx
  bool v4; // di
  bool CloudSuggestionRegistryEnabled; // bl
  int CloudSuggestionMode; // eax

  BoolMDMPolicyWrapper = GetBoolMDMPolicyWrapper((const unsigned __int16 *)this);
  v4 = 0;
  if ( *((_BYTE *)this + 17) )
  {
    if ( *((_BYTE *)this + 15) )
    {
      *((_BYTE *)this + 19) = *((_BYTE *)this + 16);
    }
    else
    {
      if ( BoolMDMPolicyWrapper )
      {
        CloudSuggestionRegistryEnabled = ImeCloudSuggestion::GetCloudSuggestionRegistryEnabled(v3);
        CloudSuggestionMode = ImeCloudSuggestion::GetCloudSuggestionMode();
        if ( CloudSuggestionRegistryEnabled )
          v4 = CloudSuggestionMode == 0;
      }
      *((_BYTE *)this + 19) = v4;
    }
  }
  return 0LL;
}
