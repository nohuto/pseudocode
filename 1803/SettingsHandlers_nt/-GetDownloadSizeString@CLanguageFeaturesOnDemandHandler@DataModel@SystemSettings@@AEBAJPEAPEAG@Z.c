/*
 * XREFs of ?GetDownloadSizeString@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x18016FA90
 * Callers:
 *     ?GetActionDescription@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@SAJPEBV123@PEAPEAUIInspectable@@@Z @ 0x18016F880 (-GetActionDescription@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@SAJPEBV123@PEAP.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800C93A4 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetDownloadSize@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBA_KXZ @ 0x18016F9F8 (-GetDownloadSize@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetDownloadSizeString(
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *this,
        unsigned __int16 **a2)
{
  int v3; // ebx
  unsigned __int16 **DownloadSize; // rbx
  unsigned __int16 *v5; // rdx
  unsigned __int16 v7[4]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+38h] [rbp-8h]

  v3 = 0;
  *a2 = (unsigned __int16 *)&PreviousValue;
  if ( *((_DWORD *)this + 64) <= 3u )
  {
    *(_QWORD *)v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    DownloadSize = (unsigned __int16 **)SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetDownloadSize(this);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
    v8 = -1LL;
    v9 = -1LL;
    v3 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
           (SystemSettings::DataModel *)L"SystemSettings_Language_LanguageFeatureOnDemandDownloadSize",
           (STRSAFE_LPWSTR *)v7,
           DownloadSize);
    if ( v3 >= 0 )
    {
      v5 = *(unsigned __int16 **)v7;
      if ( *(_QWORD *)v7 )
      {
        *(_QWORD *)v7 = 0LL;
        v9 = 0LL;
        v8 = 0LL;
        *a2 = v5;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  }
  return (unsigned int)v3;
}
