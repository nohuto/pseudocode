/*
 * XREFs of ?GetResourceStringForCurrentStateInternal@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@IEAAJQEBGPEAPEAUIInspectable@@@Z @ 0x180125AA4
 * Callers:
 *     ?GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180125970 (-GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010D64 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        const unsigned __int16 *a2,
        struct IInspectable **a3)
{
  const wchar_t *v5; // r9
  __int64 result; // rax
  unsigned int v7; // r8d
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v5 = L"On";
  if ( !byte_1803682E8 )
    v5 = L"Off";
  result = StringCchPrintfW(Buffer, 260LL, L"SystemSettings_Privacy_Personalization_Personalization_%s_%s", v5, a2);
  if ( (int)result >= 0 )
    return SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)Buffer, a3, v7);
  return result;
}
