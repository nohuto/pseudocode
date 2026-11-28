/*
 * XREFs of ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x1800B1DD0
 * Callers:
 *     _lambda_e2ad1d072d410c0689cd0496e8a5a7ae_::operator() @ 0x1800B1D10 (_lambda_e2ad1d072d410c0689cd0496e8a5a7ae_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007C01C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x18035779C (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 *     ?GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z @ 0x180357A4C (-GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z.c)
 *     ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x180357BD8 (-InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPostBootReminder::ShowLegacyBalloonReminders(wchar_t *this)
{
  __int64 v2; // rcx
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  int SubKeyPropertyBag; // esi
  unsigned __int64 v7; // [rsp+28h] [rbp-38h]
  struct IPropertyBag *propBag; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  struct IUserNotification *v10[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &ShellTask_PostBootReminder_ReminderThread_Start);
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
          0,
          0x20019u,
          &hKey) )
  {
    v4 = 0;
    do
    {
      propBag = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&propBag);
      SubKeyPropertyBag = GetSubKeyPropertyBag(hKey, v4, v5, &propBag, this + 16, v7);
      if ( !SubKeyPropertyBag )
      {
        v10[0] = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v10);
        if ( (int)CreateUserNotificationFromPropertyBag(propBag, v10) >= 0
          && !((unsigned int (__fastcall *)(struct IUserNotification *, unsigned __int64, _QWORD))v10[0]->lpVtbl->Show)(
                v10[0],
                (unsigned __int64)(this + 8) & -(__int64)(this != 0LL),
                0LL) )
        {
          InvokeFromPropertyBag(propBag);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v10);
      }
      this[16] = 0;
      ++v4;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&propBag);
    }
    while ( !SubKeyPropertyBag );
    SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders");
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v2, &ShellTask_PostBootReminder_ReminderThread_Stop);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
