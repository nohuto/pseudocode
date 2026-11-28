/*
 * XREFs of ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x1803F7E74
 * Callers:
 *     _lambda_7170bdd57d44cc53ad525ceedd6b69de_::operator() @ 0x1803F7684 (_lambda_7170bdd57d44cc53ad525ceedd6b69de_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800165F8 (--1-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180016674 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001E5A4 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_18001E5A4.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E5B0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18019D2A0 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITabletModeChangeListener@@V?$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x1803F7C2C (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UITabletModeChangeListener@@V-$ComPtr@UITabl.c)
 *     ?StartActivity@TMChangeListener@TabletModeControllerTelemetry@@QEAAXH@Z @ 0x1803F8944 (-StartActivity@TMChangeListener@TabletModeControllerTelemetry@@QEAAXH@Z.c)
 */

__int64 __fastcall TabletModeController::NotifyTabletModeChangeListeners(__int64 *a1, unsigned int a2)
{
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rbx
  int v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v9; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  int *v12; // [rsp+40h] [rbp-C0h]
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  int *v15; // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v17[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  *(_QWORD *)v8 = a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v8);
  v4 = *a1;
  v9 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v4 + 24))(a1, &v9);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10,
      (__int64)"shell\\inc\\objectarrayadapter.h",
      (const char *)(unsigned int)v5);
  LODWORD(v10) = 0;
  v11 = 0LL;
  v12 = v8;
  details::ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>::Iterator::GetCurrentObject(&v10);
  v14 = 0LL;
  LODWORD(v13) = v9;
  v15 = v8;
  details::ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>::Iterator::GetCurrentObject(&v13);
  while ( (_DWORD)v10 != (_DWORD)v13 || v12 != v15 )
  {
    v6 = v11;
    v16 = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v17,
      (__int64)"TMChangeListener");
    v17[0] = &TabletModeControllerTelemetry::TMChangeListener::`vftable';
    TabletModeControllerTelemetry::TMChangeListener::StartActivity(
      (TabletModeControllerTelemetry::TMChangeListener *)v17,
      a2);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a2);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v17);
    v17[0] = &TabletModeControllerTelemetry::TMChangeListener::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v17);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    LODWORD(v10) = v10 + 1;
    details::ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>::Iterator::GetCurrentObject(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)v8);
}
