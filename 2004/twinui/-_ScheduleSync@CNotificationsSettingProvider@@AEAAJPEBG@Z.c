/*
 * XREFs of ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x18034D810
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x18034D1E0 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180057550 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zz_EventWriteTransfer @ 0x180158C38 (McTemplateU0zz_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNotificationsSettingProvider::_ScheduleSync(
        CNotificationsSettingProvider *this,
        const unsigned __int16 *a2)
{
  HRESULT v3; // edi
  __int64 v4; // rcx
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  pv = this;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_NotifyLocalSettingChange, 0LL, 1u, &GUID_a7b7fdb7_b606_4ef6_936d_6a1af05fd76c, &ppv);
  if ( v3 >= 0 )
  {
    pv = 0LL;
    if ( (int)ParseAppUserModelId(a2, (unsigned __int16 **)&pv, 0LL) < 0 )
    {
      v3 = 0;
    }
    else
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             pv,
             L"Notifications");
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zz_EventWriteTransfer(v4, &Permissions_SettingSync, a2, (const wchar_t *)pv);
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
