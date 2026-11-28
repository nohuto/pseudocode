/*
 * XREFs of ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180005D00
 * Callers:
 *     ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18001BC80 (-_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x18002CE20 (-GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18002CFF0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(
        CCompatibilityPolicyManager *this,
        struct IImmersiveApplication *a2,
        enum APPLICATION_VIEW_COMPATIBILITY_POLICY *a3)
{
  int ScaleFactorForMonitor; // eax
  unsigned int v7; // ebx
  int (*v8)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int WorkArea; // eax
  int v10; // esi
  __int64 (__fastcall *v11)(CImmersiveMonitor *__hidden, unsigned int *, unsigned int *); // rax
  int EffectiveDpi; // eax
  unsigned int v13; // eax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  CImmersiveMonitor *v17; // [rsp+20h] [rbp-40h] BYREF
  int nDenominator; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+2Ch] [rbp-34h] BYREF
  int v20; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  struct tagRECT v22; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_DWORD *)a3 = 0;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, CImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
                            a2,
                            &v17);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v15 = 293LL;
LABEL_27:
    v16 = (unsigned int)ScaleFactorForMonitor;
    goto LABEL_28;
  }
  v8 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(*(_QWORD *)v17 + 88LL);
  if ( v8 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea(v17, &v22);
  else
    WorkArea = ((__int64 (__fastcall *)(CImmersiveMonitor *, struct tagRECT *))v8)(v17, &v22);
  v7 = WorkArea;
  if ( WorkArea < 0 )
  {
    v16 = (unsigned int)WorkArea;
    v15 = 296LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)v16,
      (int)v17);
    goto LABEL_14;
  }
  v10 = v22.bottom - v22.top;
  v11 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, unsigned int *, unsigned int *))(*(_QWORD *)v17 + 112LL);
  if ( v11 == CImmersiveMonitor::GetEffectiveDpi )
    EffectiveDpi = CImmersiveMonitor::GetEffectiveDpi(v17, &v19, (unsigned int *)&nDenominator);
  else
    EffectiveDpi = v11(v17, &v19, (unsigned int *)&nDenominator);
  v7 = EffectiveDpi;
  if ( EffectiveDpi < 0 )
  {
    v16 = (unsigned int)EffectiveDpi;
    v15 = 301LL;
    goto LABEL_28;
  }
  v13 = MulDiv(v10, 96, nDenominator);
  if ( *((_DWORD *)this + 65) )
  {
    if ( v13 < 0x300 )
      *(_DWORD *)a3 = 2;
  }
  else
  {
    if ( v13 < 0x28A )
    {
      *(_DWORD *)a3 = 3;
      goto LABEL_13;
    }
    if ( v13 < 0x384 )
      *(_DWORD *)a3 = 1;
  }
  if ( !*(_DWORD *)a3 )
  {
    ScaleFactorForMonitor = (*(__int64 (__fastcall **)(CImmersiveMonitor *, __int64 *))(*(_QWORD *)v17 + 40LL))(
                              v17,
                              &v21);
    v7 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor >= 0 )
    {
      ScaleFactorForMonitor = GetScaleFactorForMonitor(v21, &v20);
      v7 = ScaleFactorForMonitor;
      if ( ScaleFactorForMonitor >= 0 )
      {
        if ( v20 >= 225 )
          *(_DWORD *)a3 = 4;
        goto LABEL_13;
      }
      v15 = 332LL;
    }
    else
    {
      v15 = 329LL;
    }
    goto LABEL_27;
  }
LABEL_13:
  v7 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  return v7;
}
