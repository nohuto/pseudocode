/*
 * XREFs of ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x180335A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800206DC (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800436F0 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800566C8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x1800C37B8 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x18033DE54 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x18033DF20 (-IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z.c)
 */

__int64 __fastcall CShellSnapComponent::GetOnscreenViewsForMonitor(
        CShellSnapComponent *this,
        struct IImmersiveMonitor *a2,
        struct IObjectArray *a3,
        struct IObjectArray **a4)
{
  __int64 v5; // rax
  int v9; // eax
  unsigned int v10; // ebx
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  int Instance; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  unsigned int v17; // edi
  __int64 v18; // rbx
  int v19; // eax
  struct IImmersiveMonitor *v20; // r8
  __int64 v21; // rdx
  struct IApplicationView *v22; // rdx
  const struct Geometry::CRect *v23; // r8
  bool IsSnappedWindow; // bl
  bool v25; // si
  struct IApplicationView *v26; // rdx
  HWND WindowForView; // rax
  int IsUnoccluded; // eax
  int v29; // eax
  bool *v31; // [rsp+20h] [rbp-58h]
  _BYTE v32[8]; // [rsp+30h] [rbp-48h] BYREF
  struct IUnknown *v33; // [rsp+38h] [rbp-40h] BYREF
  __int64 v34; // [rsp+40h] [rbp-38h] BYREF
  struct IApplicationView *v35; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v36; // [rsp+50h] [rbp-28h] BYREF
  int v37; // [rsp+54h] [rbp-24h] BYREF
  _QWORD v38[2]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]

  *a4 = 0LL;
  v5 = *(_QWORD *)a2;
  v38[0] = 0LL;
  v38[1] = 0LL;
  v9 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, _QWORD *))(v5 + 88))(a2, v38);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      233LL,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  v35 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v35);
  Instance = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)&v35);
  v10 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      236LL,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_32;
  }
  v34 = 0LL;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<IStream>::operator=(&v34, (__int64)a3);
  }
  else
  {
    v16 = *((_QWORD *)this + 5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 32LL))(v16, &v34);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 247LL;
      goto LABEL_30;
    }
  }
  v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v34 + 24LL))(v34, &v36);
  v10 = v14;
  if ( v14 < 0 )
  {
    v15 = 252LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_31;
  }
  v17 = 0;
  if ( !v36 )
  {
LABEL_28:
    v14 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, struct IObjectArray **))v35)(
            v35,
            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
            a4);
    v10 = v14;
    if ( v14 >= 0 )
      goto LABEL_31;
    v15 = 290LL;
    goto LABEL_30;
  }
  while ( 1 )
  {
    v33 = 0LL;
    v18 = v34;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v18 + 32LL))(
            v18,
            v17,
            &GUID_871f602a_2b58_42b4_8c4b_6c43d642c06f,
            &v33);
    if ( v19 < 0 )
    {
      v21 = 256LL;
LABEL_17:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v21,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v19);
      goto LABEL_26;
    }
    if ( !ApplicationViewHelpers::IsViewOnMonitor((ApplicationViewHelpers *)v33, a2, v20) )
      goto LABEL_26;
    v19 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v33->__vftable[3].Release)(v33, &v37);
    if ( v19 < 0 )
    {
      v21 = 259LL;
      goto LABEL_17;
    }
    if ( !v37 )
      goto LABEL_26;
    IsSnappedWindow = SnapLayoutHelpers::IsSnappedWindow((SnapLayoutHelpers *)v33, v22, v23);
    v25 = 0;
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                            (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v33,
                            v26);
    if ( WindowForView )
      v25 = IsZoomed(WindowForView);
    if ( !IsSnappedWindow && !v25 )
      goto LABEL_26;
    IsUnoccluded = SnapLayoutHelpers::IsUnoccluded(v33, v35, 0LL, (struct IApplicationView *)v32, v31);
    if ( IsUnoccluded < 0 )
      break;
    if ( v32[0] )
      goto LABEL_25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    if ( !IsSnappedWindow )
      goto LABEL_28;
LABEL_27:
    if ( ++v17 >= v36 )
      goto LABEL_28;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    268LL,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)IsUnoccluded);
LABEL_25:
  v29 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IUnknown *))(*(_QWORD *)v35 + 40LL))(v35, v33);
  v10 = v29;
  if ( v29 >= 0 )
  {
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    284LL,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
LABEL_32:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v35);
  return v10;
}
