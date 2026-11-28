/*
 * XREFs of ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x180399A8C
 * Callers:
 *     ?OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z @ 0x180398780 (-OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@AEAUCRect@Geometry@@1$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x180396A38 (--$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemet.c)
 *     ?AppUnsnapped_@CSnapComponentTelemetry@@QEBAXPEBGPEAUHWND__@@@Z @ 0x1803971B4 (-AppUnsnapped_@CSnapComponentTelemetry@@QEBAXPEBGPEAUHWND__@@@Z.c)
 *     ?IsEnabled@CSnapComponentTelemetry@@SA_NE_K@Z @ 0x1803980A8 (-IsEnabled@CSnapComponentTelemetry@@SA_NE_K@Z.c)
 *     ?_FireWindowSnappingEvent@CShellSnapComponent@@AEAAXPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z @ 0x1803996E0 (-_FireWindowSnappingEvent@CShellSnapComponent@@AEAAXPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@.c)
 *     ?_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z @ 0x180399790 (-_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z.c)
 *     ?get@?$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QEAAPEAVCSnapComponentTelemetry@@P6AXXZ@Z @ 0x180399D50 (-get@-$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QEAAPEAVCSnapComponentTelemetry@@P6AX.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x18039E9F4 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 */

__int64 __fastcall CShellSnapComponent::_SendAppSnapUnsnapEvent(__int64 a1, HWND a2, unsigned int a3)
{
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  struct IApplicationView *v10; // rbx
  int AppPosition; // eax
  CShellSnapComponent *v12; // rcx
  __int64 v13; // rdx
  unsigned __int16 *v14; // rbx
  __int64 v15; // rcx
  CSnapComponentTelemetry *v16; // rcx
  struct IApplicationView *v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  struct IApplicationView *v20; // [rsp+30h] [rbp-29h] BYREF
  __int64 v21; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-11h] BYREF
  __int64 v24; // [rsp+50h] [rbp-9h]
  __int64 v25; // [rsp+58h] [rbp-1h]
  HWND v26; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int16 *v27; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD v28[2]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v29[2]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v26 = a2;
  if ( a3 > 1 )
    return 1LL;
  v7 = *(_QWORD *)(a1 + 136);
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  v8 = (*(__int64 (__fastcall **)(__int64, HWND, struct IApplicationView **))(*(_QWORD *)v7 + 48LL))(v7, a2, &v20);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v10 = v20;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    AppPosition = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned __int16 **))(*(_QWORD *)v10 + 136LL))(
                    v10,
                    &v23);
    v9 = AppPosition;
    if ( AppPosition < 0 )
    {
      v13 = 707LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)AppPosition);
LABEL_22:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      goto LABEL_23;
    }
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        v14 = v23;
        if ( CSnapComponentTelemetry::IsEnabled((__int64)v12) )
        {
          wil::details::static_lazy<CSnapComponentTelemetry>::get(
            v15,
            lambda_3442a9d6c0a6f0a8d43c13feb2a6d4f2_::_lambda_invoker_cdecl_);
          CSnapComponentTelemetry::AppUnsnapped_(v16, (const WCHAR *)v14, a2);
        }
        CShellSnapComponent::_FireWindowSnappingEvent(a1, (__int64)v20, 0);
      }
      goto LABEL_21;
    }
    v28[0] = 0LL;
    v28[1] = 0LL;
    AppPosition = CShellSnapComponent::_GetAppPosition(v12, v20, (struct Geometry::CRect *)v28);
    v9 = AppPosition;
    if ( AppPosition < 0 )
    {
      v13 = 714LL;
      goto LABEL_14;
    }
    v21 = 0LL;
    v17 = v20;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v21);
    v18 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)v17 + 80LL))(v17, &v21);
    v9 = v18;
    if ( v18 >= 0 )
    {
      v29[0] = 0LL;
      v29[1] = 0LL;
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v21 + 88LL))(v21, v29);
      v9 = v18;
      if ( v18 >= 0 )
      {
        v27 = v23;
        v22 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(v28, v21);
        CSnapComponentTelemetry::AppSnapped<enum SnapRegion,Geometry::CRect &,Geometry::CRect &,unsigned short const *,HWND__ * &>(
          &v22,
          (unsigned __int64)v28,
          (__int64)v29,
          &v27,
          &v26);
        CShellSnapComponent::_FireWindowSnappingEvent(a1, (__int64)v20, 1);
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v21);
LABEL_21:
        v9 = 0;
        goto LABEL_22;
      }
      v19 = 720LL;
    }
    else
    {
      v19 = 717LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v21);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2C0,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v8);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return v9;
}
