/*
 * XREFs of ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x180034370
 * Callers:
 *     <none>
 * Callees:
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18002CDA0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x180033D20 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180054380 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::ActivateApplicationForSpeculativeLaunch(
        __int64 a1,
        CallerIdentity *a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6)
{
  CApplicationPreLaunch *v6; // r14
  unsigned int v9; // esi
  void **v10; // rax
  HRESULT v11; // eax
  void *v12; // rcx
  int IsApplicationEligibleForPreLaunch; // ebx
  char v14; // al
  void *v15; // rcx
  void *v16; // rcx
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF
  void *v19; // [rsp+70h] [rbp+30h] BYREF
  int v20; // [rsp+88h] [rbp+48h] BYREF

  ppvOut = 0LL;
  v6 = (CApplicationPreLaunch *)(a1 - 136);
  v9 = a4 | 0x3000002;
  v10 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(a1 - 136), &v19);
  v11 = IUnknown_QueryService(
          (IUnknown *)*v10,
          (const GUID *const)&SID_ImmersiveApplicationArrayService,
          &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
          &ppvOut);
  v12 = v19;
  IsApplicationEligibleForPreLaunch = v11;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( IsApplicationEligibleForPreLaunch >= 0 )
  {
    v19 = 0LL;
    if ( (*(int (__fastcall **)(void *, CallerIdentity *, void **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a2, &v19) < 0 )
    {
LABEL_5:
      v14 = 1;
      LOBYTE(v20) = 1;
      if ( (a5 & 2) == 0 )
      {
        IsApplicationEligibleForPreLaunch = CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(
                                              v6,
                                              a2,
                                              (bool *)&v20);
        v14 = v20;
      }
      if ( IsApplicationEligibleForPreLaunch >= 0 )
      {
        if ( v14 )
        {
          if ( (a5 & 1) == 0 )
            IsApplicationEligibleForPreLaunch = ActivateApplicationForLaunch(a2, a3, a2, v9, 0LL, a6);
        }
        else
        {
          IsApplicationEligibleForPreLaunch = -2147024846;
        }
      }
      goto LABEL_11;
    }
    v20 = 0;
    IsApplicationEligibleForPreLaunch = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v19 + 56LL))(v19, &v20);
    if ( IsApplicationEligibleForPreLaunch >= 0 )
    {
      if ( !v20 )
        goto LABEL_5;
      IsApplicationEligibleForPreLaunch = -2147024713;
    }
LABEL_11:
    v15 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  v16 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)IsApplicationEligibleForPreLaunch;
}
