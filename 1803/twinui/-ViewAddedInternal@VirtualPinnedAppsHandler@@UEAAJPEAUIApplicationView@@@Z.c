/*
 * XREFs of ?ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180021C90
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180022E30 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z @ 0x180021C50 (-IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualPinnedAppsHandler::ViewAddedInternal(
        VirtualPinnedAppsHandler *this,
        struct IApplicationView *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // r8
  __int64 v8; // rdx
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h]
  __int64 v11; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  pv = 0LL;
  v10 = -1LL;
  v11 = -1LL;
  v4 = (*(__int64 (__fastcall **)(struct IApplicationView *, LPVOID *))(*(_QWORD *)a2 + 136LL))(a2, &pv);
  v5 = v4;
  if ( v4 == -2147023728 )
    goto LABEL_2;
  if ( v4 >= 0 )
  {
    if ( VirtualPinnedAppsHandler::IsAppIdPinnedInternal(this, (const WCHAR *)pv) )
    {
      LOBYTE(v7) = 1;
      v4 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, __int64))(**((_QWORD **)this + 8) + 112LL))(
             *((_QWORD *)this + 8),
             a2,
             v7);
      v5 = v4;
      if ( v4 < 0 )
      {
        v8 = 230LL;
        goto LABEL_14;
      }
      v4 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 6) + 184LL))(
             *((_QWORD *)this + 6),
             a2);
      v5 = v4;
      if ( v4 < 0 )
      {
        v8 = 231LL;
        goto LABEL_14;
      }
    }
LABEL_2:
    v5 = 0;
    goto LABEL_3;
  }
  v8 = 226LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
    (const char *)(unsigned int)v4);
LABEL_3:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v10 = 0LL;
  v11 = 0LL;
  return v5;
}
