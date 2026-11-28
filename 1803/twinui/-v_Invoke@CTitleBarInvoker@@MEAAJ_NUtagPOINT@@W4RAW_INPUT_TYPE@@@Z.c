/*
 * XREFs of ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180186210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$EdgeUiInvokeTitleBar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x180185B8C (--$EdgeUiInvokeTitleBar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x180185E64 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CTitleBarInvoker::v_Invoke(__int64 a1, enum _TABLETMODESTATE *a2, __int64 a3, unsigned int a4)
{
  bool v5; // si
  HRESULT v8; // eax
  unsigned __int32 v9; // edi
  HRESULT Service; // eax
  void *v11; // rdi
  int v12; // edi
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64); // rdx
  int v14; // eax
  __int64 v15; // rdx
  void *v16; // rcx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64); // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  void *v19[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v21; // [rsp+88h] [rbp+38h] BYREF

  v21 = a4;
  v5 = (char)a2;
  if ( (_BYTE)a2
    && !*(_BYTE *)(a1 + 108)
    && !TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode((TitlebarOverlayHelpers *)a1, a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      270LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v8 = IUnknown_QueryService(
         *(IUnknown **)(a1 + 16),
         (const GUID *const)&SID_EdgeUi,
         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
         &ppvOut);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v19[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
    Service = IUnknown_QueryService(
                *(IUnknown **)(a1 + 16),
                &IID_IImmersiveApplicationManager,
                &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                v19);
    v9 = Service;
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        276LL,
        (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        (const char *)(unsigned int)Service);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
      goto LABEL_27;
    }
    v17 = 0LL;
    v11 = ppvOut;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    v12 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64)))(*(_QWORD *)v11 + 24LL))(
            v11,
            a3,
            1LL,
            &v17);
    v13 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))(a1 + 120);
    if ( v13 )
    {
      v5 = v5 && v13 != v17;
      (*(void (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD, __int64))(*(_QWORD *)v19[0] + 24LL))(
        v19[0],
        v13,
        0LL,
        256LL);
      *(_WORD *)(a1 + 72) = 0;
      *(_BYTE *)(a1 + 109) = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 120));
    }
    if ( v12 >= 0 && v5 )
    {
      v14 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD, __int64))(*(_QWORD *)v19[0] + 24LL))(
              v19[0],
              v17,
              0LL,
              128LL);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = 304LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_25;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 120));
      v14 = (**v17)(v17, &GUID_8b14e88b_5663_4caf_b196_c31479262831, a1 + 120);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = 305LL;
        goto LABEL_30;
      }
      v16 = ppvOut;
      *(_BYTE *)(a1 + 72) = 1;
      v14 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v16 + 32LL))(v16, 4LL);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = 308LL;
        goto LABEL_30;
      }
      EdgeTelemetry::EdgeUiInvokeTitleBar<enum RAW_INPUT_TYPE &>(&v21);
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 4LL, 1LL);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = 314LL;
        goto LABEL_30;
      }
    }
    v9 = 0;
LABEL_25:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    273LL,
    (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
    (const char *)(unsigned int)v8);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v9;
}
