/*
 * XREFs of ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x1801FA570
 * Callers:
 *     ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x1801FA504 (-OnHintTimer@EdgeUiHint@@AEAAX_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetDefaultTitlebarHeightForDpi@@YAHH@Z @ 0x1801F92B0 (-GetDefaultTitlebarHeightForDpi@@YAHH@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801F9394 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@wil@@CAX_N.c)
 */

bool __fastcall EdgeUiHint::PointOnHint(EdgeUiHint *this, tagPOINT point)
{
  bool v3; // di
  Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiHint> >_vtbl *v4; // rcx
  int Service; // eax
  unsigned int v7; // edx
  wil::ReportingKind v8; // edx
  bool v9; // cl
  unsigned __int64 v10; // r8
  int DefaultTitlebarHeightForDpi; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+20h] [rbp-50h] BYREF
  unsigned int dpi; // [rsp+28h] [rbp-48h] BYREF
  unsigned int dpiY; // [rsp+2Ch] [rbp-44h] BYREF
  tagRECT hintRect; // [rsp+30h] [rbp-40h] BYREF
  Geometry::CRect workAreaRect; // [rsp+40h] [rbp-30h] BYREF
  Geometry::CRect titleBarRect; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  v3 = 0;
  v4 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiHint>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiHint> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>::IEdgeUiHint::IUnknown::__vftable;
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
        hintRect = 0LL;
        Service = monitor.ptr_->GetWorkArea(monitor.ptr_, &workAreaRect);
        if ( Service >= 0 )
        {
          Service = monitor.ptr_->GetDisplayRect(monitor.ptr_, &hintRect);
          if ( Service >= 0 )
          {
            titleBarRect = (Geometry::CRect)hintRect;
            if ( monitor.ptr_->GetEffectiveDpi(monitor.ptr_, &dpi, &dpiY) < 0 )
            {
              wil::Feature<__WilFeatureTraits_Feature_NormalizeTitlebarHeight>::ReportUsageToService(v9, v8, v10);
              titleBarRect.bottom = workAreaRect.top + 32 * LODWORD(this->m_hwnd) / 100;
            }
            else
            {
              DefaultTitlebarHeightForDpi = GetDefaultTitlebarHeightForDpi(dpi, v8, v10);
              titleBarRect.bottom = workAreaRect.top + DefaultTitlebarHeightForDpi;
            }
            v3 = PtInRect(&titleBarRect, point);
            goto LABEL_13;
          }
        }
        v7 = 253;
      }
      else
      {
        v7 = 249;
      }
      wil::details::in1diag3::_Log_Hr(retaddr, v7, "shell\\twinui\\edgeui\\lib\\edgeuihint.cpp", Service);
LABEL_13:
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
      return WindowFromPoint(point) == (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiHint>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiHint> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>::IEdgeUiHint::IUnknown::__vftable;
    }
  }
  return v3;
}
