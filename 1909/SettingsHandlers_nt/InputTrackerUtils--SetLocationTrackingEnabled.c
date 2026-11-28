/*
 * XREFs of InputTrackerUtils::SetLocationTrackingEnabled @ 0x180076C20
 * Callers:
 *     ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BE730 (-GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180039E38 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CA940 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall InputTrackerUtils::SetLocationTrackingEnabled(unsigned __int8 a1)
{
  HKEY *phkResult; // rax
  unsigned __int32 Key; // eax
  __int64 v3; // rdx
  unsigned int v4; // ebx
  unsigned int lpData; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  hKey = 0LL;
  Data = a1;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows\\Pen\\PLOC\\Settings",
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          phkResult,
          0LL);
  if ( Key )
  {
    v3 = 159LL;
LABEL_5:
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v3,
           (unsigned int)"internal\\onecore\\priv_sdk\\inc\\textinput\\inputtrackerutils.h",
           (const char *)Key,
           lpData);
    goto LABEL_7;
  }
  Key = RegSetValueExW(hKey, L"TrackingEnabled", 0, 4u, (const BYTE *)&Data, 4u);
  if ( Key )
  {
    v3 = 166LL;
    goto LABEL_5;
  }
  v4 = 0;
LABEL_7:
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
