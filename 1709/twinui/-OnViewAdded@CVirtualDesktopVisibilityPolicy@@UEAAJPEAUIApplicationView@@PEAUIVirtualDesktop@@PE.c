/*
 * XREFs of ?OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x1800341E0
 * Callers:
 *     CVirtualDesktopManager::_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___ @ 0x18003503C (CVirtualDesktopManager--_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z @ 0x1800348F0 (-GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z.c)
 *     ?ViewVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIApplicationView@@@Z @ 0x180041090 (-ViewVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotificat.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopVisibilityPolicy::OnViewAdded(
        CVirtualDesktopVisibilityPolicy *this,
        IApplicationView *pView,
        CVirtualDesktop *pPreferredDesktop,
        IVirtualDesktopCollection *pDesktopCollection)
{
  HRESULT v8; // eax
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  IVirtualDesktop *ptr; // rcx
  HRESULT (__fastcall *GetID)(IVirtualDesktop *, _GUID *); // rax
  HRESULT ID; // eax
  unsigned int v17; // ebx
  __int64 v18; // rcx
  CVirtualDesktop *v19; // rbx
  HRESULT v20; // eax
  HRESULT (__fastcall *v21)(IVirtualDesktop *, _GUID *); // rax
  int v22; // eax
  __int64 v23; // rax
  int v24; // eax
  IVirtualDesktopNotification *v25; // rcx
  HRESULT (__fastcall *ViewVirtualDesktopChanged)(IVirtualDesktopNotification *, IApplicationView *); // rax
  HRESULT v27; // eax
  __int64 v29; // rcx
  unsigned int v30; // edx
  HRESULT v31; // r9d
  unsigned int v32; // edx
  Microsoft::WRL::ComPtr<IVirtualDesktop> spDesktop; // [rsp+20h] [rbp-50h] BYREF
  __int64 v34; // [rsp+28h] [rbp-48h]
  _GUID pGuid; // [rsp+30h] [rbp-40h] BYREF
  _GUID viewDesktopId; // [rsp+40h] [rbp-30h] BYREF
  _GUID guidDesktop; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  v34 = -2LL;
  v8 = pView->GetVirtualDesktopId(pView, &viewDesktopId);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x8Cu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v8);
    goto LABEL_16;
  }
  spDesktop.ptr_ = 0LL;
  v9 = *(_QWORD *)viewDesktopId.Data4;
  v10 = *(_QWORD *)&viewDesktopId.Data1 - *(_QWORD *)&c_pinnedViewDesktopId.Data1;
  if ( *(_QWORD *)&viewDesktopId.Data1 == *(_QWORD *)&c_pinnedViewDesktopId.Data1 )
    v10 = *(_QWORD *)viewDesktopId.Data4 - *(_QWORD *)c_pinnedViewDesktopId.Data4;
  if ( v10 )
  {
    v11 = *(_QWORD *)&viewDesktopId.Data1 - *(_QWORD *)&c_pinnedAppDesktopId.Data1;
    if ( *(_QWORD *)&viewDesktopId.Data1 == *(_QWORD *)&c_pinnedAppDesktopId.Data1 )
      v11 = *(_QWORD *)viewDesktopId.Data4 - *(_QWORD *)c_pinnedAppDesktopId.Data4;
    if ( v11 )
    {
      v12 = *(_QWORD *)&viewDesktopId.Data1 - *(_QWORD *)&c_holographicDesktopId.Data1;
      if ( *(_QWORD *)&viewDesktopId.Data1 == *(_QWORD *)&c_holographicDesktopId.Data1 )
        v12 = *(_QWORD *)viewDesktopId.Data4 - *(_QWORD *)c_holographicDesktopId.Data4;
      if ( v12 )
      {
        v13 = *(_QWORD *)&viewDesktopId.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&viewDesktopId.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v13 = *(_QWORD *)viewDesktopId.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( !v13 )
          goto LABEL_14;
        v29 = *(_QWORD *)&viewDesktopId.Data1 - *(_QWORD *)&c_universalDesktopId.Data1;
        if ( *(_QWORD *)&viewDesktopId.Data1 == *(_QWORD *)&c_universalDesktopId.Data1 )
          v29 = *(_QWORD *)viewDesktopId.Data4 - *(_QWORD *)c_universalDesktopId.Data4;
        if ( !v29
          || (Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop),
              pDesktopCollection->FindDesktop(pDesktopCollection, &viewDesktopId, (IVirtualDesktop **)&spDesktop) < 0) )
        {
LABEL_14:
          ptr = spDesktop.ptr_;
          if ( spDesktop.ptr_ )
          {
            spDesktop.ptr_ = 0LL;
            ((void (__fastcall *)(IVirtualDesktop *, __int64, __int64))ptr->Release)(ptr, v13, v9);
          }
LABEL_16:
          GetID = pPreferredDesktop->GetID;
          if ( (char *)GetID == (char *)CVirtualDesktop::GetID )
            ID = CVirtualDesktop::GetID(pPreferredDesktop, &guidDesktop);
          else
            ID = ((__int64 (__fastcall *)(CVirtualDesktop *, _GUID *, __int64))GetID)(
                   pPreferredDesktop,
                   &guidDesktop,
                   v9);
          v17 = ID;
          if ( ID < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x9Cu,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
              ID);
            return v17;
          }
          v18 = *(_QWORD *)&guidDesktop.Data1 - *(_QWORD *)&c_universalDesktopId.Data1;
          if ( *(_QWORD *)&guidDesktop.Data1 == *(_QWORD *)&c_universalDesktopId.Data1 )
            v18 = *(_QWORD *)guidDesktop.Data4 - *(_QWORD *)c_universalDesktopId.Data4;
          v19 = 0LL;
          if ( v18 )
            v19 = pPreferredDesktop;
          v20 = pView->IsInHighZOrderBand(pView, (int *)&spDesktop);
          if ( v20 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x7Fu,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
              v20);
          }
          else if ( LODWORD(spDesktop.ptr_) )
          {
            v30 = 106;
            goto LABEL_48;
          }
          pGuid = GUID_NULL;
          if ( !v19 )
            goto LABEL_32;
          v21 = v19->GetID;
          if ( (char *)v21 == (char *)CVirtualDesktop::GetID )
            v22 = CVirtualDesktop::GetID(v19, &pGuid);
          else
            v22 = v21(v19, &pGuid);
          v17 = v22;
          if ( v22 < 0 )
          {
            v31 = v22;
            v32 = 112;
            goto LABEL_52;
          }
          v23 = *(_QWORD *)&pGuid.Data1 - *(_QWORD *)&c_universalDesktopId.Data1;
          if ( *(_QWORD *)&pGuid.Data1 == *(_QWORD *)&c_universalDesktopId.Data1 )
            v23 = *(_QWORD *)pGuid.Data4 - *(_QWORD *)c_universalDesktopId.Data4;
          if ( v23 )
          {
LABEL_32:
            v24 = pView->SetVirtualDesktopId(pView, &pGuid);
            v17 = v24;
            if ( v24 >= 0 )
            {
              v25 = this->_spNotifications.ptr_;
              ViewVirtualDesktopChanged = v25->ViewVirtualDesktopChanged;
              if ( (char *)ViewVirtualDesktopChanged == (char *)VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged )
                v27 = VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged(
                        (VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications> *)v25,
                        pView);
              else
                v27 = ViewVirtualDesktopChanged(v25, pView);
              v17 = v27;
              if ( v27 >= 0 )
                return v17;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x79u,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
                v27);
LABEL_55:
              if ( (v17 & 0x80000000) != 0 )
                goto LABEL_56;
              return v17;
            }
            v31 = v24;
            v32 = 120;
LABEL_52:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v32,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
              v31);
            goto LABEL_55;
          }
          v30 = 116;
LABEL_48:
          v17 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v30,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
            -2147024809);
LABEL_56:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xA1u,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
            v17);
          return v17;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
  return 0LL;
}
