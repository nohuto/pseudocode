/*
 * XREFs of ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18000B3CC
 * Callers:
 *     ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18007D26C (-_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(
        CCompatibilityPolicyManager *this,
        IImmersiveApplication *pApp,
        APPLICATION_VIEW_COMPATIBILITY_POLICY *pPolicy)
{
  HRESULT ScaleFactorForMonitor; // eax
  unsigned int v7; // ebx
  int v8; // esi
  unsigned int v9; // eax
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+20h] [rbp-40h] BYREF
  unsigned int dpiY; // [rsp+28h] [rbp-38h] BYREF
  DEVICE_SCALE_FACTOR scale; // [rsp+2Ch] [rbp-34h] BYREF
  unsigned int dpiX; // [rsp+30h] [rbp-30h] BYREF
  HMONITOR__ *hmon; // [rsp+38h] [rbp-28h] BYREF
  tagRECT rcWorkArea; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  *pPolicy = AVCP_NONE;
  spMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  ScaleFactorForMonitor = pApp->GetMonitor(pApp, (IImmersiveMonitor **)&spMonitor);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v11 = 293;
    goto LABEL_21;
  }
  ScaleFactorForMonitor = spMonitor.ptr_->GetWorkArea(spMonitor.ptr_, &rcWorkArea);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v11 = 296;
    goto LABEL_21;
  }
  v8 = rcWorkArea.bottom - rcWorkArea.top;
  ScaleFactorForMonitor = spMonitor.ptr_->GetEffectiveDpi(spMonitor.ptr_, &dpiX, &dpiY);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v11 = 301;
    goto LABEL_21;
  }
  v9 = MulDiv(v8, 96, dpiY);
  if ( this->_tabletMode )
  {
    if ( v9 < 0x300 )
      *pPolicy = AVCP_TABLET_SMALL_SCREEN;
  }
  else
  {
    if ( v9 < 0x28A )
    {
      *pPolicy = AVCP_VERY_SMALL_SCREEN;
      goto LABEL_9;
    }
    if ( v9 < 0x384 )
      *pPolicy = AVCP_SMALL_SCREEN;
  }
  if ( *pPolicy == AVCP_NONE )
  {
    ScaleFactorForMonitor = spMonitor.ptr_->GetHandle(spMonitor.ptr_, &hmon);
    v7 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor >= 0 )
    {
      ScaleFactorForMonitor = GetScaleFactorForMonitor(hmon, &scale);
      v7 = ScaleFactorForMonitor;
      if ( ScaleFactorForMonitor >= 0 )
      {
        if ( scale >= SCALE_225_PERCENT )
          *pPolicy = AVCP_HIGH_SCALE_FACTOR;
        goto LABEL_9;
      }
      v11 = 332;
    }
    else
    {
      v11 = 329;
    }
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      ScaleFactorForMonitor);
    goto LABEL_10;
  }
LABEL_9:
  v7 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return v7;
}
