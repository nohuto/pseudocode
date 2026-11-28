/*
 * XREFs of ?ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180021D60
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180022E30 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsViewPinned@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEA_N@Z @ 0x180023250 (-IsViewPinned@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualPinnedAppsHandler::ViewAppIdChangedInternal(
        VirtualPinnedAppsHandler *this,
        struct IApplicationView *a2)
{
  const WCHAR *v4; // r8
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  CVirtualDesktopVisibilityPolicy *v7; // rcx
  bool (__fastcall *v8)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, bool *); // rax
  bool IsViewPinned; // al
  unsigned int v10; // ebx
  const WCHAR *v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rdx
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h]
  __int64 v21; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  const WCHAR *v23; // [rsp+88h] [rbp+38h] BYREF
  __int64 v24; // [rsp+90h] [rbp+40h] BYREF

  pv = 0LL;
  v20 = -1LL;
  v21 = -1LL;
  if ( (*(int (__fastcall **)(struct IApplicationView *, LPVOID *))(*(_QWORD *)a2 + 136LL))(a2, &pv) >= 0 )
  {
    v4 = (const WCHAR *)pv;
    v23 = (const WCHAR *)pv;
    v5 = (_QWORD *)*((_QWORD *)this + 12);
    v6 = (_QWORD *)*((_QWORD *)this + 11);
    if ( v6 != v5 )
    {
      while ( 1 )
      {
        v12 = v6[3] < 8uLL ? (const WCHAR *)v6 : (const WCHAR *)*v6;
        if ( CompareStringOrdinal(v12, -1, v4, -1, 1) == 2 )
          break;
        v6 += 4;
        if ( v6 == v5 )
          goto LABEL_3;
        v4 = v23;
      }
      LOBYTE(v13) = 1;
      v14 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, __int64))(**((_QWORD **)this + 8) + 112LL))(
              *((_QWORD *)this + 8),
              a2,
              v13);
      v10 = v14;
      if ( v14 >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 6) + 184LL))(
                *((_QWORD *)this + 6),
                a2);
        v10 = v14;
        if ( v14 >= 0 )
          goto LABEL_6;
        v15 = 242LL;
      }
      else
      {
        v15 = 241LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_7;
    }
  }
LABEL_3:
  v7 = (CVirtualDesktopVisibilityPolicy *)*((_QWORD *)this + 8);
  v8 = *(bool (__fastcall **)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, bool *))(*(_QWORD *)v7 + 120LL);
  if ( v8 == CVirtualDesktopVisibilityPolicy::IsViewPinned )
    IsViewPinned = CVirtualDesktopVisibilityPolicy::IsViewPinned(v7, a2, (bool *)&v23);
  else
    IsViewPinned = v8(v7, a2, (bool *)&v23);
  if ( !IsViewPinned || !(_BYTE)v23 )
    goto LABEL_6;
  v24 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 280LL))(*((_QWORD *)this + 6))
    || (v16 = *((_QWORD *)this + 6),
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24),
        v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 216LL))(v16, &v24),
        v10 = v17,
        v17 >= 0) )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, __int64))(**((_QWORD **)this + 8) + 128LL))(
            *((_QWORD *)this + 8),
            a2,
            v24);
    v10 = v17;
    if ( v17 < 0 )
    {
      v18 = 255LL;
      goto LABEL_30;
    }
    v17 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 6) + 184LL))(
            *((_QWORD *)this + 6),
            a2);
    v10 = v17;
    if ( v17 < 0 )
    {
      v18 = 256LL;
      goto LABEL_30;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
LABEL_6:
    v10 = 0;
    goto LABEL_7;
  }
  v18 = 253LL;
LABEL_30:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
    (const char *)(unsigned int)v17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
LABEL_7:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v20 = 0LL;
  v21 = 0LL;
  return v10;
}
