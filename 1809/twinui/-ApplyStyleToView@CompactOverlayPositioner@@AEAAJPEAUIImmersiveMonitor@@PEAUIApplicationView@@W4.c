/*
 * XREFs of ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18017A668
 * Callers:
 *     ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z @ 0x18007FA50 (-SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x18017CCFC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18017D670 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18017E280 (-ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z @ 0x18017E340 (-WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180107FE8 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x1801081B0 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18010AC20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApp_ea_18010AC20.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CompactOverlayPositioner::ApplyStyleToView(__int64 a1, __int64 a2, __int64 a3, char a4, _OWORD *a5)
{
  ApplicationViewOperation **v9; // rax
  ApplicationViewOperation *v10; // rdi
  void *v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  void *v21; // [rsp+38h] [rbp-61h] BYREF
  int v22; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v23[4]; // [rsp+44h] [rbp-55h] BYREF
  int v24; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v25[8]; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v26[8]; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v27[8]; // [rsp+60h] [rbp-39h] BYREF
  ApplicationViewOperation *v28; // [rsp+68h] [rbp-31h]
  __int64 v29; // [rsp+70h] [rbp-29h]
  _BYTE v30[16]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v31; // [rsp+88h] [rbp-11h]
  int v32; // [rsp+90h] [rbp-9h]
  int v33; // [rsp+94h] [rbp-5h]
  __int64 v34; // [rsp+98h] [rbp-1h]
  int v35; // [rsp+A0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]

  v29 = -2LL;
  v9 = Microsoft::WRL::Details::Make<ApplicationViewOperation,>((ApplicationViewOperation **)&v21);
  v10 = *v9;
  v28 = *v9;
  *v9 = 0LL;
  v11 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release((__int64)v11);
  }
  if ( !v10 )
  {
    v12 = -2147024882;
    v13 = 2147942414LL;
    v14 = 1130LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v13);
    goto LABEL_45;
  }
  v15 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, __int64))(*(_QWORD *)v10 + 176LL))(v10, 1LL);
  v12 = v15;
  if ( v15 < 0 )
  {
    v14 = 1134LL;
LABEL_9:
    v13 = (unsigned int)v15;
    goto LABEL_10;
  }
  v15 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, __int64, _QWORD))(*(_QWORD *)v10 + 112LL))(
          v10,
          255LL,
          (4 * (a4 & 2)) | 0x61u);
  v12 = v15;
  if ( v15 < 0 )
  {
    v14 = 1140LL;
    goto LABEL_9;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, _BYTE *, int *))(*(_QWORD *)(a1 + 104) + 24LL))(
          a1 + 104,
          a2,
          v26,
          v25,
          &v24);
  v12 = v16;
  if ( v16 < 0 )
  {
    v17 = 1145LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_45;
  }
  v16 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, _QWORD, int *))(*(_QWORD *)v10 + 192LL))(v10, 0LL, &v24);
  v12 = v16;
  if ( v16 < 0 )
  {
    v17 = 1146LL;
    goto LABEL_43;
  }
  v16 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, _BYTE *, _BYTE *))(*(_QWORD *)v10 + 208LL))(
          v10,
          v26,
          v25);
  v12 = v16;
  if ( v16 < 0 )
  {
    v17 = 1147LL;
    goto LABEL_43;
  }
  memset_0(v30, 0, 0x30uLL);
  v31 = 0LL;
  v32 = 0;
  v34 = 3LL;
  v35 = 0;
  v33 = 1;
  v16 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, _BYTE *))(*(_QWORD *)v10 + 128LL))(v10, v30);
  v12 = v16;
  if ( v16 < 0 )
  {
    v17 = 1153LL;
    goto LABEL_43;
  }
  if ( (a4 & 4) != 0 )
  {
    v16 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, _QWORD))(*(_QWORD *)v10 + 144LL))(
            v10,
            *(_BYTE *)(a1 + 185) != 0 ? 4 : 8);
    v12 = v16;
    if ( v16 < 0 )
    {
      v17 = 1157LL;
      goto LABEL_43;
    }
  }
  if ( (a4 & 1) != 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, void **))(*(_QWORD *)(a1 + 88) + 40LL))(
            a1 + 88,
            a3,
            v23,
            &v21);
    v12 = v18;
    if ( v18 < 0 )
    {
      v19 = 1165LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      goto LABEL_45;
    }
    v18 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, void *))(*(_QWORD *)v10 + 160LL))(v10, v21);
    v12 = v18;
    if ( v18 < 0 )
    {
      v19 = 1166LL;
      goto LABEL_39;
    }
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, int *))(*(_QWORD *)(a1 + 104) + 40LL))(
            a1 + 104,
            a3,
            v27,
            &v22);
    v12 = v18;
    if ( v18 < 0 )
    {
      v19 = 1170LL;
      goto LABEL_39;
    }
    v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 88) + 112LL))(a1 + 88, a3);
    v12 = v18;
    if ( v18 < 0 )
    {
      v19 = 1171LL;
      goto LABEL_39;
    }
    v18 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, unsigned __int64))(*(_QWORD *)v10 + 224LL))(
            v10,
            (unsigned __int64)v27 & -(__int64)(v22 != 0));
    v12 = v18;
    if ( v18 < 0 )
    {
      v19 = 1172LL;
      goto LABEL_39;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  if ( a5 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v18 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
            &v21,
            a5);
    v12 = v18;
    if ( v18 < 0 )
    {
      v19 = 1179LL;
      goto LABEL_39;
    }
    v18 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, void *))(*(_QWORD *)v10 + 80LL))(v10, v21);
    v12 = v18;
    if ( v18 < 0 )
    {
      v19 = 1180LL;
      goto LABEL_39;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  v16 = (*(__int64 (__fastcall **)(__int64, ApplicationViewOperation *))(*(_QWORD *)a3 + 320LL))(a3, v10);
  v12 = v16;
  if ( v16 < 0 )
  {
    v17 = 1184LL;
    goto LABEL_43;
  }
  v12 = 0;
LABEL_45:
  if ( v10 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(ApplicationViewOperation *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v12;
}
