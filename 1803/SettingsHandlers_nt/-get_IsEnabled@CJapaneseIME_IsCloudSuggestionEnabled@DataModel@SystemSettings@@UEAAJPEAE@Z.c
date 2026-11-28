/*
 * XREFs of ?get_IsEnabled@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180151460
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x18022BC78 (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::get_IsEnabled(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *this,
        bool *a2)
{
  bool BoolMDMPolicyWrapper; // al
  bool v5; // r8
  __int64 v6; // rax

  BoolMDMPolicyWrapper = GetBoolMDMPolicyWrapper((const unsigned __int16 *)this);
  v5 = 0;
  if ( BoolMDMPolicyWrapper )
  {
    v6 = *((_QWORD *)this + 31);
    if ( !*(_BYTE *)(v6 + 15) )
      v5 = *(_BYTE *)(v6 + 17) != 0;
  }
  *a2 = v5;
  return 0LL;
}
