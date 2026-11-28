/*
 * XREFs of ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x180337CFC
 * Callers:
 *     ?OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z @ 0x180336510 (-OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x180053AC0 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@AEAUCRect@Geometry@@1$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x180334B98 (--$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemet.c)
 *     ??$AppUnsnapped@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x180334C78 (--$AppUnsnapped@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAPEBGAEAPEAUHWND__@@@Z.c)
 *     ?_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z @ 0x180337A34 (-_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CShellSnapComponent::_SendAppSnapUnsnapEvent(__int64 a1, HWND a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  struct IApplicationView *v9; // rbx
  int AppPosition; // eax
  CShellSnapComponent *v11; // rcx
  __int64 v12; // rdx
  struct IApplicationView *v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  CImmersiveMonitor *v16; // [rsp+30h] [rbp-29h] BYREF
  struct IApplicationView *v17; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-19h] BYREF
  const unsigned __int16 *v19; // [rsp+48h] [rbp-11h] BYREF
  __int64 v20; // [rsp+50h] [rbp-9h]
  __int64 v21; // [rsp+58h] [rbp-1h]
  HWND v22; // [rsp+60h] [rbp+7h] BYREF
  const unsigned __int16 *v23; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD v24[2]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v25[2]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  result = 1LL;
  v22 = a2;
  if ( a3 <= 1 )
  {
    v6 = *(_QWORD *)(a1 + 136);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v7 = (*(__int64 (__fastcall **)(__int64, HWND, struct IApplicationView **))(*(_QWORD *)v6 + 48LL))(v6, a2, &v17);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        652LL,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v7);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      return v8;
    }
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v9 = v17;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    AppPosition = (*(__int64 (__fastcall **)(struct IApplicationView *, const unsigned __int16 **))(*(_QWORD *)v9 + 136LL))(
                    v9,
                    &v19);
    v8 = AppPosition;
    if ( AppPosition < 0 )
    {
      v12 = 655LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)AppPosition);
LABEL_19:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      goto LABEL_20;
    }
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        v16 = (CImmersiveMonitor *)v19;
        CSnapComponentTelemetry::AppUnsnapped<unsigned short const *,HWND__ * &>((const unsigned __int16 **)&v16, &v22);
      }
      goto LABEL_18;
    }
    v24[0] = 0LL;
    v24[1] = 0LL;
    AppPosition = CShellSnapComponent::_GetAppPosition(v11, v17, (struct Geometry::CRect *)v24);
    v8 = AppPosition;
    if ( AppPosition < 0 )
    {
      v12 = 662LL;
      goto LABEL_11;
    }
    v16 = 0LL;
    v13 = v17;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
    v14 = (*(__int64 (__fastcall **)(struct IApplicationView *, CImmersiveMonitor **))(*(_QWORD *)v13 + 80LL))(
            v13,
            &v16);
    v8 = v14;
    if ( v14 >= 0 )
    {
      v25[0] = 0LL;
      v25[1] = 0LL;
      v14 = (*(__int64 (__fastcall **)(CImmersiveMonitor *, _QWORD *))(*(_QWORD *)v16 + 88LL))(v16, v25);
      v8 = v14;
      if ( v14 >= 0 )
      {
        v23 = v19;
        v18 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea((LONG *)v24, v16);
        CSnapComponentTelemetry::AppSnapped<enum SnapRegion,Geometry::CRect &,Geometry::CRect &,unsigned short const *,HWND__ * &>(
          &v18,
          (unsigned __int64)v24,
          (__int64)v25,
          &v23,
          &v22);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
LABEL_18:
        v8 = 0;
        goto LABEL_19;
      }
      v15 = 668LL;
    }
    else
    {
      v15 = 665LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
    goto LABEL_19;
  }
  return result;
}
