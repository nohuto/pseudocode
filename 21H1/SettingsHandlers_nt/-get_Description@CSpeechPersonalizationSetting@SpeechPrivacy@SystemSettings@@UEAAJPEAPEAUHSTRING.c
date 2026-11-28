/*
 * XREFs of ?get_Description@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C8060
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176CC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::get_Description(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        HSTRING *a2)
{
  const wchar_t *v3; // r9
  int v4; // ebx
  HSTRING v5; // rax
  HSTRING string; // [rsp+30h] [rbp-238h] BYREF
  wchar_t *v8; // [rsp+38h] [rbp-230h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v3 = L"Off";
  if ( byte_180393318 )
    v3 = L"On";
  v4 = StringCchPrintfW(
         Buffer,
         260LL,
         L"SystemSettings_Privacy_Personalization_Personalization_%s_%s",
         v3,
         L"Description");
  if ( v4 >= 0 )
  {
    string = 0LL;
    v8 = Buffer;
    v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, (const WCHAR **)&v8);
    v5 = string;
    string = 0LL;
    *a2 = v5;
    WindowsDeleteString(0LL);
  }
  return (unsigned int)v4;
}
