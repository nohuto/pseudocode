/*
 * XREFs of ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x180155628
 * Callers:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x180155BD0 (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180080584 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180080EF8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CalculateFlyoutPosition(
        CAutoPlayHandlerChooser *this,
        struct tagPOINT *a2)
{
  HRESULT v3; // ebx
  LPVOID v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rbx
  int v7; // eax
  int v8; // edi
  LANGID UserDefaultUILanguage; // ax
  LONG v10; // eax
  LONG v11; // eax
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  _DWORD v18[4]; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v3 >= 0 )
  {
    v4 = ppv;
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v15);
    v3 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v15);
    if ( v3 >= 0 )
    {
      v5 = v15;
      v17 = 0LL;
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v13);
      if ( (*(int (__fastcall **)(__int64, __int64 *, SID *, GUID *, __int64 *))(*(_QWORD *)v5 + 96LL))(
             v5,
             &v17,
             &SID_ImmersiveLayout,
             &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
             &v13) >= 0
        || (v6 = v15,
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v13),
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, __int64 *))(*(_QWORD *)v6 + 72LL))(
                   v6,
                   0LL,
                   &SID_ImmersiveLayout,
                   &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                   &v13),
            v3 >= 0) )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v13 + 64LL))(v13, 4LL, v18);
        if ( v3 >= 0 )
        {
          v14 = 0;
          SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
            (const WCHAR *)L"DisplayToastAtBottom",
            0,
            &v14);
          v7 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
          if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
          {
            v8 = 0;
            UserDefaultUILanguage = GetUserDefaultUILanguage();
            `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
            if ( UserDefaultUILanguage )
              v8 = IsBiDiLocale(UserDefaultUILanguage);
            _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v8 != 0);
            v7 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
          }
          if ( v7 == 1 )
            v10 = v18[0];
          else
            v10 = v18[2] - 1;
          a2->x = v10;
          if ( v14 )
            v11 = v18[3] - 1;
          else
            v11 = v18[1];
          a2->y = v11;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
