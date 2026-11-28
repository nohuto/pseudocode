/*
 * XREFs of ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180009EE8
 * Callers:
 *     ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18003FAF0 (-_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(
        CCompatibilityPolicyManager *this,
        struct IImmersiveApplication *a2,
        enum APPLICATION_VIEW_COMPATIBILITY_POLICY *a3)
{
  int ScaleFactorForMonitor; // eax
  unsigned int v7; // ebx
  int v8; // esi
  unsigned int v9; // eax
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  int nDenominator; // [rsp+28h] [rbp-38h] BYREF
  int v14; // [rsp+2Ch] [rbp-34h] BYREF
  _BYTE v15[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v17[4]; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+44h] [rbp-1Ch]
  int v19; // [rsp+4Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_DWORD *)a3 = 0;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v12);
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 232LL))(
                            a2,
                            &v12);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v11 = 293LL;
    goto LABEL_21;
  }
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 88LL))(v12, v17);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v11 = 296LL;
    goto LABEL_21;
  }
  v8 = v19 - v18;
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, _BYTE *, int *))(*(_QWORD *)v12 + 112LL))(
                            v12,
                            v15,
                            &nDenominator);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v11 = 301LL;
    goto LABEL_21;
  }
  v9 = MulDiv(v8, 96, nDenominator);
  if ( *((_DWORD *)this + 65) )
  {
    if ( v9 < 0x300 )
      *(_DWORD *)a3 = 2;
  }
  else
  {
    if ( v9 < 0x28A )
    {
      *(_DWORD *)a3 = 3;
      goto LABEL_9;
    }
    if ( v9 < 0x384 )
      *(_DWORD *)a3 = 1;
  }
  if ( !*(_DWORD *)a3 )
  {
    ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 40LL))(v12, &v16);
    v7 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor >= 0 )
    {
      ScaleFactorForMonitor = GetScaleFactorForMonitor(v16, &v14);
      v7 = ScaleFactorForMonitor;
      if ( ScaleFactorForMonitor >= 0 )
      {
        if ( v14 >= 225 )
          *(_DWORD *)a3 = 4;
        goto LABEL_9;
      }
      v11 = 332LL;
    }
    else
    {
      v11 = 329LL;
    }
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)ScaleFactorForMonitor,
      v12);
    goto LABEL_10;
  }
LABEL_9:
  v7 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v12);
  return v7;
}
