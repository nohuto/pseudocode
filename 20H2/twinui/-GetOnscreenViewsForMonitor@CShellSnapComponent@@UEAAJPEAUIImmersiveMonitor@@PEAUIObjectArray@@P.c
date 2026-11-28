/*
 * XREFs of ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x180384710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180033EFC (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A080 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CEnumerableObjectCollection@@IEAA@HI@Z @ 0x180095ED0 (--0CEnumerableObjectCollection@@IEAA@HI@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18013CD84 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x18038C0E0 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x18038C1C0 (-IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z.c)
 */

__int64 __fastcall CShellSnapComponent::GetOnscreenViewsForMonitor(
        CShellSnapComponent *this,
        struct IImmersiveMonitor *a2,
        struct IUnknown *a3,
        struct IObjectArray **a4)
{
  __int64 (__fastcall *v8)(struct IImmersiveMonitor *, __int128 *); // rax
  int v9; // eax
  unsigned int v10; // ebx
  CEnumerableObjectCollection *v11; // rax
  CEnumerableObjectCollection *v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  unsigned int v16; // edi
  struct IUnknown *v17; // rbx
  int v18; // eax
  struct IImmersiveMonitor *v19; // r8
  __int64 v20; // rdx
  struct IApplicationView *v21; // rdx
  const struct Geometry::CRect *v22; // r8
  bool IsSnappedWindow; // bl
  bool v24; // si
  struct IApplicationView *v25; // rdx
  HWND WindowForView; // rax
  int IsUnoccluded; // eax
  int v28; // eax
  bool *v30; // [rsp+20h] [rbp-50h]
  struct IUnknown *v31; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v32[8]; // [rsp+38h] [rbp-38h] BYREF
  struct IUnknown *v33; // [rsp+40h] [rbp-30h] BYREF
  struct IApplicationView *v34; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v35; // [rsp+50h] [rbp-20h] BYREF
  int v36; // [rsp+54h] [rbp-1Ch] BYREF
  __int128 v37; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *a4 = 0LL;
  v8 = *(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)a2 + 88LL);
  v37 = 0LL;
  v9 = v8(a2, &v37);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEF,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  v34 = 0LL;
  v10 = -2147024882;
  v11 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
    v12 = CEnumerableObjectCollection::CEnumerableObjectCollection(v11, 4, 0);
  else
    v12 = 0LL;
  if ( !v12
    || (v10 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IApplicationView **))v12)(
                v12,
                &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                &v34),
        (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v12 + 16LL))(v12),
        (v10 & 0x80000000) != 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF2,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v10);
    goto LABEL_40;
  }
  v33 = 0LL;
  if ( a3 )
  {
    v31 = a3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v31);
    v31 = v33;
    v33 = a3;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v31);
  }
  else
  {
    v15 = *((_QWORD *)this + 5);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v33);
    v13 = (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v15 + 32LL))(v15, &v33);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 253LL;
      goto LABEL_33;
    }
  }
  v13 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned int *))v33->__vftable[1].QueryInterface)(v33, &v35);
  v10 = v13;
  if ( v13 < 0 )
  {
    v14 = 258LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_34;
  }
  v16 = 0;
  if ( !v35 )
  {
LABEL_31:
    v13 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, struct IObjectArray **))v34)(
            v34,
            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
            a4);
    v10 = v13;
    if ( v13 >= 0 )
      goto LABEL_34;
    v14 = 296LL;
    goto LABEL_33;
  }
  while ( 1 )
  {
    v31 = 0LL;
    v17 = v33;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v18 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, GUID *, struct IUnknown **))v17->__vftable[1].AddRef)(
            v17,
            v16,
            &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
            &v31);
    if ( v18 < 0 )
    {
      v20 = 262LL;
LABEL_20:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v18);
      goto LABEL_29;
    }
    if ( !ApplicationViewHelpers::IsViewOnMonitor((ApplicationViewHelpers *)v31, a2, v19) )
      goto LABEL_29;
    v18 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v31->__vftable[3].Release)(v31, &v36);
    if ( v18 < 0 )
    {
      v20 = 265LL;
      goto LABEL_20;
    }
    if ( !v36 )
      goto LABEL_29;
    IsSnappedWindow = SnapLayoutHelpers::IsSnappedWindow((SnapLayoutHelpers *)v31, v21, v22);
    v24 = 0;
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                            (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v31,
                            v25);
    if ( WindowForView )
      v24 = IsZoomed(WindowForView);
    if ( !IsSnappedWindow && !v24 )
      goto LABEL_29;
    IsUnoccluded = SnapLayoutHelpers::IsUnoccluded(v31, v34, 0LL, (struct IApplicationView *)v32, v30);
    if ( IsUnoccluded < 0 )
      break;
    if ( v32[0] )
      goto LABEL_28;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    if ( !IsSnappedWindow )
      goto LABEL_31;
LABEL_30:
    if ( ++v16 >= v35 )
      goto LABEL_31;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x112,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)IsUnoccluded);
LABEL_28:
  v28 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IUnknown *))(*(_QWORD *)v34 + 40LL))(v34, v31);
  v10 = v28;
  if ( v28 >= 0 )
  {
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x122,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
LABEL_34:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v33);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  return v10;
}
