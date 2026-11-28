/*
 * XREFs of ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x140021A84
 * Callers:
 *     ??$SetEventValue@$0M@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x14001E6D0 (--$SetEventValue@$0M@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 *     ??$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAJAEBJ@Z @ 0x14001E79C (--$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAJAEBJ@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x14001E818 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x140020D40 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140004820 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     OOBE::Health::details::GetRedirectionKeyPath @ 0x140004E04 (OOBE--Health--details--GetRedirectionKeyPath.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14001ECC8 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14001ECD0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x14001ED00 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

void __fastcall OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
        OOBE::Health::details::OOBEScenarioEvents *this,
        struct OOBE::Health::details::HealthInfoHeader *a2,
        int a3,
        bool *a4,
        const WCHAR *lpSubKey,
        const WCHAR *lpValue)
{
  WCHAR *v6; // rax
  void **v9; // rax
  int RedirectionKeyPath; // eax
  __int64 v11; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  OOBE::Health::details::OOBEScenarioEvents *pcbData; // [rsp+50h] [rbp+8h] BYREF

  pcbData = this;
  v6 = (WCHAR *)lpSubKey;
  *a4 = 0;
  *(_BYTE *)v6 = 1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&lpSubKey);
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&lpSubKey);
  RedirectionKeyPath = OOBE::Health::details::GetRedirectionKeyPath(
                         (__int64)L"OOBEHealth",
                         (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                         v9);
  if ( RedirectionKeyPath >= 0 )
  {
    LODWORD(pcbData) = a3 + 4;
    if ( RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 8u, 0LL, a2, (LPDWORD)&pcbData)
      || (unsigned int)pcbData <= 4
      || *(_BYTE *)a2 != 12 )
    {
      *(_DWORD *)a2 = 0;
      *(_BYTE *)a2 = 12;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(retaddr, (void *)0x419, v11, (const char *)(unsigned int)RedirectionKeyPath);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&lpSubKey);
}
