/*
 * XREFs of ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x1802C1E70
 * Callers:
 *     _lambda_0d3e031b88eea1524c97144626e0133e_::operator() @ 0x1802C01F4 (_lambda_0d3e031b88eea1524c97144626e0133e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800A7DC8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x1802C0AEC (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 *     ?GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z @ 0x1802C0D80 (-GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z.c)
 *     ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x1802C0FFC (-InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CPostBootReminder::ShowLegacyBalloonReminders(wchar_t *this)
{
  __int64 v2; // rcx
  DWORD v3; // edi
  __int64 v4; // r8
  int SubKeyPropertyBag; // esi
  struct IPropertyBag *propBag; // [rsp+30h] [rbp-20h] BYREF
  struct IUserNotification *v8; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &ShellTask_PostBootReminder_ReminderThread_Start);
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
          0,
          0x20019u,
          &hKey) )
  {
    v3 = 0;
    do
    {
      propBag = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&propBag);
      SubKeyPropertyBag = GetSubKeyPropertyBag(hKey, v3, v4, &propBag, this + 16);
      if ( !SubKeyPropertyBag )
      {
        v8 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
        if ( (int)CreateUserNotificationFromPropertyBag(propBag, &v8) >= 0
          && !((unsigned int (__fastcall *)(struct IUserNotification *, unsigned __int64, _QWORD))v8->lpVtbl->Show)(
                v8,
                -(__int64)(this != 0LL) & (unsigned __int64)(this + 8),
                0LL) )
        {
          InvokeFromPropertyBag(propBag);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
      }
      this[16] = 0;
      ++v3;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&propBag);
    }
    while ( !SubKeyPropertyBag );
    SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders");
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &ShellTask_PostBootReminder_ReminderThread_Stop);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
