/*
 * XREFs of ?_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUtagRECT@@PEAW4DISPLAY_DEVICE_TYPE@@@Z @ 0x1801E1964
 * Callers:
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801DF0FC (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback(
        CImmersiveOpenWithUI *this,
        struct tagRECT *a2,
        enum DISPLAY_DEVICE_TYPE *a3)
{
  HRESULT v6; // ebx
  LPVOID v7; // rbx
  HMONITOR v8; // rdi
  HMONITOR v9; // rax
  HWND v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v16; // [rsp+30h] [rbp-29h] BYREF
  __int64 v17; // [rsp+38h] [rbp-21h] BYREF
  __int64 v18; // [rsp+40h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-11h] BYREF
  int v20; // [rsp+50h] [rbp-9h] BYREF
  tagMONITORINFO mi; // [rsp+58h] [rbp-1h] BYREF

  ppv = 0LL;
  *(_QWORD *)&a2->left = 0LL;
  *(_QWORD *)&a2->right = 0LL;
  *a3 = DEVICE_IMMERSIVE;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v6 >= 0 )
  {
    v17 = 0LL;
    v7 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v6 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v17);
    if ( v6 < 0 )
    {
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      goto LABEL_23;
    }
    v16 = 0LL;
    v8 = 0LL;
    if ( (*((_BYTE *)this + 512) & 0x20) != 0 )
    {
      v9 = MonitorFromPoint(*(POINT *)((char *)this + 544), 2u);
    }
    else
    {
      v10 = (HWND)*((_QWORD *)this + 7);
      if ( !v10 )
        goto LABEL_13;
      v9 = MonitorFromWindow(v10, 2u);
    }
    v8 = v9;
    if ( v9 )
    {
      v18 = 0LL;
      v11 = v17;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      if ( (*(int (__fastcall **)(__int64, HMONITOR, GUID *, GUID *, __int64 *))(*(_QWORD *)v11 + 72LL))(
             v11,
             v8,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v18) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 64LL))(v18, &v20) >= 0
        && !v20 )
      {
        *a3 = DEVICE_PRIMARY;
      }
      v12 = v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v6 = (*(__int64 (__fastcall **)(__int64, HMONITOR, SID *, GUID *, __int64 *))(*(_QWORD *)v12 + 72LL))(
             v12,
             v8,
             &SID_ImmersiveLayout,
             &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
             &v16);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      goto LABEL_16;
    }
LABEL_13:
    v18 = 0LL;
    v13 = v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, SID *, GUID *, __int64 *))(*(_QWORD *)v13 + 96LL))(
           v13,
           &v18,
           &SID_ImmersiveLayout,
           &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
           &v16);
    if ( v6 < 0 )
    {
      v14 = v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, __int64 *))(*(_QWORD *)v14 + 72LL))(
             v14,
             0LL,
             &SID_ImmersiveLayout,
             &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
             &v16);
    }
    else
    {
      *a3 = DEVICE_PRIMARY;
    }
LABEL_16:
    if ( v6 < 0 )
    {
      if ( v8 )
      {
        mi.cbSize = 40;
        memset_0(&mi.rcMonitor, 0, 0x24uLL);
        if ( GetMonitorInfoW(v8, &mi) )
          *a2 = mi.rcWork;
      }
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagRECT *))(*(_QWORD *)v16 + 64LL))(v16, 4LL, a2);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    goto LABEL_22;
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
