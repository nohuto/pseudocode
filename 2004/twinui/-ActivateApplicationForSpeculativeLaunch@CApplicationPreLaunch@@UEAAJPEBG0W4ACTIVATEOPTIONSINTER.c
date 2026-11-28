/*
 * XREFs of ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x18003F7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18003F91C (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18003F96C (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18009A010 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::ActivateApplicationForSpeculativeLaunch(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6)
{
  unsigned int v7; // r14d
  IUnknown **v10; // rax
  HRESULT Service; // edi
  void *v12; // rbx
  char v13; // al
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF
  int v17; // [rsp+88h] [rbp+48h] BYREF

  ppvOut[0] = 0LL;
  v7 = a4 | 0x3001002;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvOut);
  v10 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1 - 136, &v16);
  Service = IUnknown_QueryService(
              *v10,
              (const GUID *const)&SID_ImmersiveApplicationArrayService,
              &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
              ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( Service >= 0 )
  {
    v16 = 0LL;
    v12 = ppvOut[0];
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    if ( (*(int (__fastcall **)(void *, const unsigned __int16 *, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, a2, &v16) < 0 )
    {
LABEL_3:
      v13 = 1;
      LOBYTE(v17) = 1;
      if ( (a5 & 2) == 0 )
      {
        Service = CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(
                    (CApplicationPreLaunch *)(a1 - 136),
                    a2,
                    (bool *)&v17);
        v13 = v17;
      }
      if ( Service >= 0 )
      {
        if ( v13 )
        {
          if ( (a5 & 1) == 0 )
            Service = ActivateApplicationForLaunch(a2, a3, a2, v7, 0LL, a6);
        }
        else
        {
          Service = -2147024846;
        }
      }
      goto LABEL_8;
    }
    v17 = 0;
    Service = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 56LL))(v16, &v17);
    if ( Service >= 0 )
    {
      if ( !v17 )
        goto LABEL_3;
      Service = -2147024713;
    }
LABEL_8:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvOut);
  return (unsigned int)Service;
}
