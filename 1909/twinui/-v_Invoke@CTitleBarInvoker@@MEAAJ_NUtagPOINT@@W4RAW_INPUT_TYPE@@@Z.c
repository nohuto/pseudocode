/*
 * XREFs of ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1801F8280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x18000E85C (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x1801F4444 (-IsEnabled@EdgeTelemetry@@SA_NE_K@Z.c)
 *     ?EdgeUiInvokeTitleBar_@EdgeTelemetry@@QEBAXI@Z @ 0x1801F7BDC (-EdgeUiInvokeTitleBar_@EdgeTelemetry@@QEBAXI@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1801F7E30 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CTitleBarInvoker::v_Invoke(__int64 a1, enum _TABLETMODESTATE *a2, __int64 a3, int a4)
{
  bool v6; // si
  HRESULT v9; // eax
  unsigned __int32 v10; // edi
  HRESULT Service; // eax
  void *v12; // rdi
  int v13; // edi
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64); // rdx
  int v15; // eax
  __int64 v16; // rdx
  void *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  EdgeTelemetry *v20; // rcx
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64); // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  void *v23[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v6 = (char)a2;
  if ( (_BYTE)a2
    && !*(_BYTE *)(a1 + 108)
    && !TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode((TitlebarOverlayHelpers *)a1, a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v9 = IUnknown_QueryService(
         *(IUnknown **)(a1 + 16),
         (const GUID *const)&SID_EdgeUi,
         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
         &ppvOut);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v23[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
    Service = IUnknown_QueryService(
                *(IUnknown **)(a1 + 16),
                &IID_IImmersiveApplicationManager,
                &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                v23);
    v10 = Service;
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x114,
        (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        (const char *)(unsigned int)Service);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
      goto LABEL_28;
    }
    v21 = 0LL;
    v12 = ppvOut;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
    v13 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64)))(*(_QWORD *)v12 + 24LL))(
            v12,
            a3,
            1LL,
            &v21);
    v14 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))(a1 + 120);
    if ( v14 )
    {
      v6 = v6 && v14 != v21;
      (*(void (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD, __int64))(*(_QWORD *)v23[0] + 24LL))(
        v23[0],
        v14,
        0LL,
        256LL);
      *(_WORD *)(a1 + 72) = 0;
      *(_BYTE *)(a1 + 109) = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 120));
    }
    if ( v13 >= 0 && v6 )
    {
      v15 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD, __int64))(*(_QWORD *)v23[0] + 24LL))(
              v23[0],
              v21,
              0LL,
              128LL);
      v10 = v15;
      if ( v15 < 0 )
      {
        v16 = 304LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
          (const char *)(unsigned int)v15);
        goto LABEL_26;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 120));
      v15 = (**v21)(v21, &GUID_8b14e88b_5663_4caf_b196_c31479262831, a1 + 120);
      v10 = v15;
      if ( v15 < 0 )
      {
        v16 = 305LL;
        goto LABEL_31;
      }
      v17 = ppvOut;
      *(_BYTE *)(a1 + 72) = 1;
      v15 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v17 + 32LL))(v17, 4LL);
      v10 = v15;
      if ( v15 < 0 )
      {
        v16 = 308LL;
        goto LABEL_31;
      }
      if ( EdgeTelemetry::IsEnabled(v18) )
      {
        wil::details::static_lazy<EdgeTelemetry>::get(
          v19,
          (void (__cdecl *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
        EdgeTelemetry::EdgeUiInvokeTitleBar_(v20, a4);
      }
    }
    else
    {
      v15 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 4LL, 1LL);
      v10 = v15;
      if ( v15 < 0 )
      {
        v16 = 314LL;
        goto LABEL_31;
      }
    }
    v10 = 0;
LABEL_26:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x111,
    (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
    (const char *)(unsigned int)v9);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v10;
}
