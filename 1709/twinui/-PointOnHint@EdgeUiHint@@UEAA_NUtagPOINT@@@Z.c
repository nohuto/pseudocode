/*
 * XREFs of ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x180237510
 * Callers:
 *     ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x1802374AC (-OnHintTimer@EdgeUiHint@@AEAAX_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall EdgeUiHint::PointOnHint(EdgeUiHint *this, tagPOINT point)
{
  bool v3; // di
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>_vtbl *v4; // rcx
  int Service; // eax
  unsigned int v7; // edx
  int v8; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+20h] [rbp-50h] BYREF
  tagRECT hintRect; // [rsp+30h] [rbp-40h] BYREF
  Geometry::CRect monitorRect; // [rsp+40h] [rbp-30h] BYREF
  Geometry::CRect workAreaRect; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  v3 = 0;
  v4 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>::IEdgeUiHint::IUnknown::__vftable;
  if ( v4 )
  {
    if ( HIDWORD(this->m_hwnd) == 1 )
    {
      monitor.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      Service = IUnknown_QueryService(
                  *(IUnknown **)&this[-1].m_scaleFactor,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  (void **)&monitor.ptr_);
      if ( Service >= 0 )
      {
        workAreaRect = 0LL;
        monitorRect = 0LL;
        Service = monitor.ptr_->GetWorkArea(monitor.ptr_, &workAreaRect);
        if ( Service >= 0 )
        {
          Service = monitor.ptr_->GetDisplayRect(monitor.ptr_, &monitorRect);
          if ( Service >= 0 )
          {
            v8 = (unsigned __int64)(43980465120LL * LODWORD(this->m_hwnd)) >> 32;
            hintRect = monitorRect.tagRECT;
            hintRect.bottom = workAreaRect.top + ((unsigned int)v8 >> 31) + (v8 >> 5);
            v3 = PtInRect(&hintRect, point);
            goto LABEL_10;
          }
        }
        v7 = 253;
      }
      else
      {
        v7 = 249;
      }
      wil::details::in1diag3::_Log_Hr(retaddr, v7, "shell\\twinui\\edgeui\\lib\\edgeuihint.cpp", Service);
LABEL_10:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      return v3;
    }
    if ( GetWindowRect((HWND)v4, &hintRect)
      && InflateRect(&hintRect, 30 * LODWORD(this->m_hwnd) / 100, 30 * LODWORD(this->m_hwnd) / 100) )
    {
      return PtInRect(&hintRect, point);
    }
    else
    {
      return WindowFromPoint(point) == (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>::IEdgeUiHint::IUnknown::__vftable;
    }
  }
  return v3;
}
