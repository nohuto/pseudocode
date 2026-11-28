/*
 * XREFs of InputTrackerUtils::SetLocationTrackingEnabled @ 0x18018FBEC
 * Callers:
 *     ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180190750 (-GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180046570 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall InputTrackerUtils::SetLocationTrackingEnabled(unsigned __int8 a1)
{
  unsigned __int32 v1; // eax
  __int64 v2; // rdx
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  hKey = 0LL;
  Data = a1;
  v1 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows\\Pen\\PLOC\\Settings",
         0,
         0LL,
         0,
         0xF003Fu,
         0LL,
         &hKey,
         0LL);
  if ( v1 )
  {
    v2 = 159LL;
LABEL_5:
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v2,
           (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\InputTrackerUtils.h",
           (const char *)v1);
    goto LABEL_7;
  }
  v1 = RegSetValueExW(hKey, L"TrackingEnabled", 0, 4u, (const BYTE *)&Data, 4u);
  if ( v1 )
  {
    v2 = 166LL;
    goto LABEL_5;
  }
  v3 = 0;
LABEL_7:
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
