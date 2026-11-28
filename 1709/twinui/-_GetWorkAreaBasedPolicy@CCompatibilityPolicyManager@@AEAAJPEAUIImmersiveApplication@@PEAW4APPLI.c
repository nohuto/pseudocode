/*
 * XREFs of ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180010380
 * Callers:
 *     ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180051380 (-_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x1800323F0 (-GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180032FB0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180033020 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(
        CCompatibilityPolicyManager *this,
        IImmersiveApplication *pApp,
        APPLICATION_VIEW_COMPATIBILITY_POLICY *pPolicy)
{
  IImmersiveApplication_vtbl *v3; // rax
  int ScaleFactorForMonitor; // eax
  unsigned int v7; // ebx
  HRESULT (__fastcall *GetWorkArea)(IImmersiveMonitor *, tagRECT *); // rax
  int WorkArea; // eax
  int v10; // esi
  HRESULT (__fastcall *GetEffectiveDpi)(IImmersiveMonitor *, unsigned int *, unsigned int *); // rax
  int EffectiveDpi; // eax
  unsigned int v13; // eax
  HRESULT (__fastcall *GetHandle)(IImmersiveMonitor *, HMONITOR__ **); // rax
  int Handle; // eax
  unsigned int v17; // edx
  HRESULT v18; // r9d
  unsigned int dpiY; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+28h] [rbp-38h] BYREF
  unsigned int dpiX; // [rsp+30h] [rbp-30h] BYREF
  DEVICE_SCALE_FACTOR scale; // [rsp+34h] [rbp-2Ch] BYREF
  HMONITOR__ *hmon; // [rsp+38h] [rbp-28h] BYREF
  tagRECT rcWorkArea; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  *pPolicy = AVCP_NONE;
  v3 = pApp->__vftable;
  spMonitor.ptr_ = 0LL;
  ScaleFactorForMonitor = v3->GetMonitor(pApp, &spMonitor.ptr_);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v17 = 293;
LABEL_32:
    v18 = ScaleFactorForMonitor;
    goto LABEL_33;
  }
  GetWorkArea = spMonitor.ptr_->GetWorkArea;
  if ( (char *)GetWorkArea == (char *)CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea((CImmersiveMonitor *)spMonitor.ptr_, &rcWorkArea);
  else
    WorkArea = GetWorkArea(spMonitor.ptr_, &rcWorkArea);
  v7 = WorkArea;
  if ( WorkArea < 0 )
  {
    v18 = WorkArea;
    v17 = 296;
    goto LABEL_33;
  }
  v10 = rcWorkArea.bottom - rcWorkArea.top;
  GetEffectiveDpi = spMonitor.ptr_->GetEffectiveDpi;
  if ( (char *)GetEffectiveDpi == (char *)CImmersiveMonitor::GetEffectiveDpi )
    EffectiveDpi = CImmersiveMonitor::GetEffectiveDpi((CImmersiveMonitor *)spMonitor.ptr_, &dpiX, &dpiY);
  else
    EffectiveDpi = GetEffectiveDpi(spMonitor.ptr_, &dpiX, &dpiY);
  v7 = EffectiveDpi;
  if ( EffectiveDpi < 0 )
  {
    v18 = EffectiveDpi;
    v17 = 301;
    goto LABEL_33;
  }
  v13 = MulDiv(v10, 96, dpiY);
  if ( this->_tabletMode )
  {
    if ( v13 < 0x300 )
      *pPolicy = AVCP_TABLET_SMALL_SCREEN;
  }
  else
  {
    if ( v13 < 0x28A )
    {
      *pPolicy = AVCP_VERY_SMALL_SCREEN;
      goto LABEL_19;
    }
    if ( v13 < 0x384 )
      *pPolicy = AVCP_SMALL_SCREEN;
  }
  if ( *pPolicy == AVCP_NONE )
  {
    GetHandle = spMonitor.ptr_->GetHandle;
    if ( (char *)GetHandle == (char *)CImmersiveMonitor::GetHandle )
      Handle = CImmersiveMonitor::GetHandle((CImmersiveMonitor *)spMonitor.ptr_, &hmon);
    else
      Handle = GetHandle(spMonitor.ptr_, &hmon);
    v7 = Handle;
    if ( Handle >= 0 )
    {
      ScaleFactorForMonitor = GetScaleFactorForMonitor(hmon, &scale);
      v7 = ScaleFactorForMonitor;
      if ( ScaleFactorForMonitor >= 0 )
      {
        if ( scale >= SCALE_225_PERCENT )
          *pPolicy = AVCP_HIGH_SCALE_FACTOR;
        goto LABEL_19;
      }
      v17 = 332;
      goto LABEL_32;
    }
    v18 = Handle;
    v17 = 329;
LABEL_33:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      v18);
    goto LABEL_20;
  }
LABEL_19:
  v7 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return v7;
}
