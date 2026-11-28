/*
 * XREFs of ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x180449CD8
 * Callers:
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x180447C3C (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x180447DEC (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x180448564 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x180449420 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
void __fastcall OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
        OOBE::Health::details::OOBEScenarioEvents *this,
        OOBE::Health::details::HealthInfoHeader *header,
        int infoSize,
        bool *infoModified,
        WCHAR *infoRead,
        const wchar_t *valueName)
{
  HRESULT RedirectionKeyPath; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  OOBE::Health::details::OOBEScenarioEvents *size; // [rsp+60h] [rbp+8h] OVERLAPPED BYREF

  size = this;
  *infoModified = 0;
  *(_BYTE *)infoRead = 1;
  infoRead = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > *)&infoRead,
    0LL);
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"OOBEHealth",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                         &infoRead);
  if ( RedirectionKeyPath >= 0 )
  {
    LODWORD(size) = infoSize + 4;
    if ( RegGetValueW(HKEY_LOCAL_MACHINE, infoRead, valueName, 8u, 0LL, header, (LPDWORD)&size)
      || (unsigned int)size <= 4
      || header->version != 14 )
    {
      *header = 0;
      header->version = 14;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x418u,
      "internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      RedirectionKeyPath);
  }
  if ( infoRead )
    CoTaskMemFree(infoRead);
}
