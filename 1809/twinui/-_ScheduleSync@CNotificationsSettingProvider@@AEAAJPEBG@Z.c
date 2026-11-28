/*
 * XREFs of ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x180359174
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x180358AB0 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180052400 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18012AC18 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     McTemplateU0zz @ 0x18015E1B8 (McTemplateU0zz.c)
 */

__int64 __fastcall CNotificationsSettingProvider::_ScheduleSync(CNotificationsSettingProvider *this, wchar_t *a2)
{
  HRESULT v3; // ebx
  __int64 v4; // rcx
  unsigned __int16 *v6; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  v6 = (unsigned __int16 *)this;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_NotifyLocalSettingChange, 0LL, 1u, &GUID_a7b7fdb7_b606_4ef6_936d_6a1af05fd76c, &ppv);
  if ( v3 >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v6);
    if ( (int)ParseAppUserModelId((char *)a2, (char **)&v6, 0LL) < 0 )
    {
      v3 = 0;
    }
    else
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v6,
             L"Notifications");
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zz(v4, &Permissions_SettingSync, a2, v6);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
