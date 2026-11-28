/*
 * XREFs of ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180406658
 * Callers:
 *     ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x180405F7C (--$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@234.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804063EC (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z @ 0x18040689C (-SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::RuntimeClassInitialize(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  HRESULT v2; // edi
  unsigned int v3; // edx
  HRESULT ItemTimesFromRegistry; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
         L"MaximumCreativeCount",
         &this->_dwIntervalItemCount) < 0 )
    this->_dwIntervalItemCount = 3;
  v2 = SetTimeValueFromRegistryWithDefault(
         L"LastCreativeExpirationTime",
         0x12Cu,
         &this->_ullExpirationDelayInHundredNanosecond);
  if ( v2 < 0 )
  {
    v3 = 89;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v3,
      "shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      v2);
    return (unsigned int)v2;
  }
  v2 = SetTimeValueFromRegistryWithDefault(L"CreativeCountInterval", 0x15180u, &this->_ullIntervalInHundredNanosecond);
  if ( v2 < 0 )
  {
    v3 = 91;
    goto LABEL_5;
  }
  v2 = SetTimeValueFromRegistryWithDefault(
         L"VisibleExpiration",
         0x258u,
         &this->_ullVisibleExpirationInHundredNanosecond);
  if ( v2 < 0 )
  {
    v3 = 93;
    goto LABEL_5;
  }
  ItemTimesFromRegistry = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::LoadItemTimesFromRegistry(this);
  v6 = ItemTimesFromRegistry;
  if ( ItemTimesFromRegistry >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x5Fu,
    "shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
    ItemTimesFromRegistry);
  return v6;
}
