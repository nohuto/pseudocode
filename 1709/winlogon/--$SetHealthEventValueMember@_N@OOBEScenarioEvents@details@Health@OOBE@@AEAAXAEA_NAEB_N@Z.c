/*
 * XREFs of ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x1400570D4
 * Callers:
 *     ??$HandleEvent@$0M@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x140056C38 (--$HandleEvent@$0M@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x140066FE8 (--$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1400494A0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x1400586D0 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005BA40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x14005BA7C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(
        struct OOBE::Health::details::HealthInfoHeader *a1,
        _BYTE *a2,
        _BYTE *a3)
{
  _BYTE *v3; // rdi
  _BYTE *v6; // r14
  LSTATUS v8; // eax
  bool v9; // sf
  int LastError; // eax
  void *v11; // rdx
  unsigned int v12; // r8d
  signed int v13; // ebx
  unsigned __int32 v14; // eax
  unsigned int v15; // r8d
  HKEY v16; // rcx
  int phkResult; // [rsp+20h] [rbp-50h]
  unsigned int phkResulta; // [rsp+20h] [rbp-50h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  HKEY hKey; // [rsp+A0h] [rbp+30h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+A8h] [rbp+38h] BYREF

  v3 = (char *)a1 + 192;
  v6 = (char *)a1 + 193;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(a1, a1, 156, (bool *)a1 + 192, (bool *)a1 + 193, L"Health");
  if ( *a3 != *a2 )
  {
    *a2 = *a3;
    *v3 = 1;
    if ( *v6 )
    {
      if ( *v3 )
      {
        hKey = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
          &hKey,
          0LL);
        v8 = RegOpenKeyExW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
               0,
               0xF003Fu,
               &hKey);
        v9 = v8 < 0;
        if ( v8 > 0 )
          v9 = 1;
        if ( !v9 )
          goto LABEL_16;
        SecurityDescriptor = 0LL;
        if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;CI;GA;;;AU)", 1u, &SecurityDescriptor, 0LL) )
        {
          SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
          SecurityAttributes.nLength = 24;
          SecurityAttributes.bInheritHandle = 0;
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
            &hKey,
            0LL);
          LastError = RegCreateKeyExW(
                        HKEY_LOCAL_MACHINE,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                        0,
                        0LL,
                        0,
                        0xF003Fu,
                        &SecurityAttributes,
                        &hKey,
                        0LL);
        }
        else
        {
          LastError = GetLastError();
        }
        v13 = LastError;
        if ( LastError > 0 )
          v13 = (unsigned __int16)LastError | 0x80070000;
        if ( SecurityDescriptor )
          LocalFree(SecurityDescriptor);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(retaddr, v11, v12, (const char *)(unsigned int)v13, phkResult);
        }
        else
        {
LABEL_16:
          v14 = RegSetValueExW(hKey, L"Health", 0, 3u, (const BYTE *)a1, 0xA0u);
          if ( v14 )
            wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x3E1, v15, (const char *)v14, phkResulta);
        }
        v16 = hKey;
        *v3 = 0;
        if ( v16 )
          RegCloseKey(v16);
      }
    }
  }
}
