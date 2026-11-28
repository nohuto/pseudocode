/*
 * XREFs of ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x1802F025C
 * Callers:
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x1802EF904 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ?OnSettingChanged@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1802EFF00 (-OnSettingChanged@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@@Z.c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18001B2B0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___ @ 0x1802EF888 (Windows--Internal--ComTaskPool--QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___.c)
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x1802EFFAC (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 */

void __fastcall CImmersiveSettingsCache::_OnSettingChanged(__int64 a1, int a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // [rsp+20h] [rbp-10h] BYREF
  struct IObjectArray *v9; // [rsp+28h] [rbp-8h] BYREF
  int v10; // [rsp+60h] [rbp+30h] BYREF
  struct IObjectArray *v11; // [rsp+68h] [rbp+38h] BYREF

  CImmersiveSettingsCache::_ComputeSetting((RTL_SRWLOCK *)a1, a2, &v10);
  if ( a3 && (_BYTE)v10 )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"SettingsCacheChangeMessage");
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    if ( (int)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 152), &v11) >= 0
      && ((int (__fastcall *)(struct IObjectArray *, int *))v11->lpVtbl->GetCount)(v11, &v10) >= 0 )
    {
      if ( v10 )
      {
        v9 = v11;
        v8 = a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
        Windows::Internal::ComTaskPool::QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___(
          v7,
          v6,
          *(_DWORD *)(a1 + 200),
          &v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
}
