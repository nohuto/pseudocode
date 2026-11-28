/*
 * XREFs of ?TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ @ 0x1800AC958
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x1800AC5E4 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800432AC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?GetCurrentState@QuietHoursService@@AEAA?AW4QuietHoursState@@XZ @ 0x1800ACA98 (-GetCurrentState@QuietHoursService@@AEAA-AW4QuietHoursState@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall QuietHoursService::TryWriteCurrentStateToRegistry(HSTRING *this)
{
  const BYTE *StringRawBuffer; // rax
  UINT32 length; // [rsp+78h] [rbp+10h] BYREF
  int Data; // [rsp+80h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+20h] BYREF

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours",
          0,
          0LL,
          1u,
          0x20006u,
          0LL,
          &hKey,
          0LL) )
  {
    length = 0;
    StringRawBuffer = (const BYTE *)WindowsGetStringRawBuffer(this[56], &length);
    if ( length )
      RegSetValueExW(hKey, L"FullScreenProcess", 0, 1u, StringRawBuffer, 2 * length + 2);
    Data = QuietHoursService::GetCurrentState(this);
    RegSetValueExW(hKey, L"QuietHoursServiceState", 0, 4u, (const BYTE *)&Data, 4u);
  }
  if ( hKey )
    RegCloseKey(hKey);
}
