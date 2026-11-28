/*
 * XREFs of ?OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x180023370
 * Callers:
 *     CVirtualDesktopManager::_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___ @ 0x180022B8C (CVirtualDesktopManager--_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z @ 0x180023710 (-GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ViewVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIApplicationView@@@Z @ 0x180032500 (-ViewVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotificat.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopVisibilityPolicy::OnViewAdded(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3,
        struct IVirtualDesktopCollection *a4)
{
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(CVirtualDesktop *__hidden, struct _GUID *); // rax
  int ID; // eax
  unsigned int v17; // ebx
  __int64 v18; // rax
  CVirtualDesktop *v19; // rbx
  int v20; // eax
  __int64 (__fastcall *v21)(CVirtualDesktop *__hidden, struct _GUID *); // rax
  int v22; // eax
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rcx
  __int64 (__fastcall *v26)(__int64, struct IApplicationView *); // rax
  int v27; // eax
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  unsigned __int64 v33; // r9
  _QWORD v34[2]; // [rsp+20h] [rbp-50h] BYREF
  struct _GUID v35; // [rsp+30h] [rbp-40h] BYREF
  __int64 v36; // [rsp+40h] [rbp-30h] BYREF
  __int64 v37; // [rsp+48h] [rbp-28h]
  struct _GUID v38; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v34[1] = -2LL;
  v8 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 200LL))(a2, &v36);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8C,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v8,
      v34[0]);
    goto LABEL_16;
  }
  v34[0] = 0LL;
  v9 = v37;
  v10 = v36 - 0x4CF966F2C2DDEA68LL;
  if ( v36 == 0x4CF966F2C2DDEA68LL )
    v10 = v37 + 0x534404FF02E49B7ELL;
  if ( v10 )
  {
    v11 = v36 - 0x4AB24DE3BB64D5B7LL;
    if ( v36 == 0x4AB24DE3BB64D5B7LL )
      v11 = v37 + 0x235851FE89248358LL;
    if ( v11 )
    {
      v12 = v36 - 0x45D551C0B4620C71LL;
      if ( v36 == 0x45D551C0B4620C71LL )
        v12 = v37 + 0xC8183C556F22755LL;
      if ( v12 )
      {
        v13 = v36 - *(_QWORD *)&GUID_NULL.Data1;
        if ( v36 == *(_QWORD *)&GUID_NULL.Data1 )
          v13 = v37 - *(_QWORD *)GUID_NULL.Data4;
        if ( !v13 )
          goto LABEL_14;
        v29 = v36 - 0x4658059A45DB96FFLL;
        if ( v36 == 0x4658059A45DB96FFLL )
          v29 = v37 - 0x1012647F7CCD4687LL;
        if ( !v29
          || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v34),
              (*(int (__fastcall **)(struct IVirtualDesktopCollection *, __int64 *, _QWORD *))(*(_QWORD *)a4 + 88LL))(
                a4,
                &v36,
                v34) < 0) )
        {
LABEL_14:
          v14 = v34[0];
          if ( v34[0] )
          {
            v34[0] = 0LL;
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 16LL))(v14, v9);
          }
LABEL_16:
          v15 = *(__int64 (__fastcall **)(CVirtualDesktop *__hidden, struct _GUID *))(*(_QWORD *)a3 + 32LL);
          if ( v15 == CVirtualDesktop::GetID )
            ID = CVirtualDesktop::GetID(a3, &v38);
          else
            ID = v15(a3, &v38);
          v17 = ID;
          if ( ID < 0 )
          {
            v30 = 156LL;
LABEL_49:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v30,
              (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
              (const char *)v17);
            return v17;
          }
          v18 = *(_QWORD *)&v38.Data1 - 0x4658059A45DB96FFLL;
          if ( *(_QWORD *)&v38.Data1 == 0x4658059A45DB96FFLL )
            v18 = *(_QWORD *)v38.Data4 - 0x1012647F7CCD4687LL;
          v19 = 0LL;
          if ( v18 )
            v19 = a3;
          v20 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD *))(*(_QWORD *)a2 + 336LL))(a2, v34);
          if ( v20 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x7F,
              (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
              (const char *)(unsigned int)v20,
              v34[0]);
          }
          else if ( LODWORD(v34[0]) )
          {
            v31 = 106LL;
            goto LABEL_47;
          }
          v35 = GUID_NULL;
          if ( !v19 )
            goto LABEL_32;
          v21 = *(__int64 (__fastcall **)(CVirtualDesktop *__hidden, struct _GUID *))(*(_QWORD *)v19 + 32LL);
          if ( v21 == CVirtualDesktop::GetID )
            v22 = CVirtualDesktop::GetID(v19, &v35);
          else
            v22 = v21(v19, &v35);
          v17 = v22;
          if ( v22 < 0 )
          {
            v32 = 112LL;
            goto LABEL_56;
          }
          v23 = *(_QWORD *)&v35.Data1 - 0x4658059A45DB96FFLL;
          if ( *(_QWORD *)&v35.Data1 == 0x4658059A45DB96FFLL )
            v23 = *(_QWORD *)v35.Data4 - 0x1012647F7CCD4687LL;
          if ( v23 )
          {
LABEL_32:
            v24 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct _GUID *))(*(_QWORD *)a2 + 208LL))(
                    a2,
                    &v35);
            v17 = v24;
            if ( v24 < 0 )
            {
              v33 = (unsigned int)v24;
              v32 = 120LL;
              goto LABEL_57;
            }
            v25 = *((_QWORD *)this + 2);
            v26 = *(__int64 (__fastcall **)(__int64, struct IApplicationView *))(*(_QWORD *)v25 + 56LL);
            if ( (char *)v26 == (char *)VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged )
              v27 = VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged(
                      v25,
                      a2);
            else
              v27 = v26(v25, a2);
            v17 = v27;
            if ( v27 >= 0 )
              return v17;
            v32 = 121LL;
LABEL_56:
            v33 = v17;
LABEL_57:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v32,
              (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
              (const char *)v33);
            if ( (v17 & 0x80000000) == 0 )
              return v17;
            goto LABEL_48;
          }
          v31 = 116LL;
LABEL_47:
          v17 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v31,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
            (const char *)0x80070057LL);
LABEL_48:
          v30 = 161LL;
          goto LABEL_49;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v34);
  return 0LL;
}
