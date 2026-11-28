/*
 * XREFs of ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1803E9DE0
 * Callers:
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x1803E992C (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x1803E9A68 (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CScreenShooter::_IsCapturable(HWND a1, struct IUnknown *a2)
{
  char v3; // di
  __int64 v4; // rcx
  BOOL v5; // eax
  unsigned int v6; // esi
  void *v7; // rbx
  int v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF
  void *v12; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v13; // [rsp+68h] [rbp+28h] BYREF
  BOOL pfProtected; // [rsp+70h] [rbp+30h] BYREF
  BOOL i; // [rsp+78h] [rbp+38h] BYREF

  pfProtected = 0;
  DRMIsWindowProtected(a1, &pfProtected);
  ppvOut = 0LL;
  v3 = 1;
  if ( !a2
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut),
        IUnknown_QueryService(
          a2,
          (const GUID *const)&SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &ppvOut) < 0)
    || (v13 = 0, (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v13) < 0) )
  {
LABEL_18:
    if ( pfProtected )
      v3 = 0;
    goto LABEL_20;
  }
  if ( (unsigned int)WinSqmIsOptedIn(v4) && v13 > 1 )
    WinSqmIncrementDWORD(0LL, 11122LL, 1LL);
  if ( pfProtected )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    if ( IUnknown_QueryService(
           a2,
           (const GUID *const)&SID_GlobalDesktopVisibilityService,
           &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
           &v12) >= 0 )
    {
      v5 = 0;
      v6 = 0;
      for ( i = 0; v6 < v13; ++v6 )
      {
        if ( v5 )
          break;
        v10 = 0LL;
        v7 = ppvOut;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
        if ( (*(int (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v7 + 40LL))(v7, v6, &v10) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 48LL))(v10, &v9) >= 0
          && v9 )
        {
          (*(void (__fastcall **)(void *, __int64, BOOL *))(*(_QWORD *)v12 + 24LL))(v12, v10, &i);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
        v5 = i;
      }
      pfProtected = v5;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    goto LABEL_18;
  }
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v3;
}
