/*
 * XREFs of ??$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEAPEAVCHostedFlyoutHandler@@@Z @ 0x1800A3D60
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x1800A4720 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x180017234 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CHostedFlow@@QEAA@XZ @ 0x1800A40D4 (--0CHostedFlow@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4248 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x1800A4B7C (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1802A2C00 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CHostedFlow,CHostedFlow,unsigned long,CHostedFlyoutHandler *>(
        CHostedFlow **a1,
        int *a2,
        __int64 *a3)
{
  CHostedFlow *v6; // rax
  int v7; // ebx
  CHostedFlow *v8; // rax
  int v9; // ecx
  CHostedFlow *v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rax
  CHostedFlow *v14; // [rsp+40h] [rbp+8h] BYREF
  char *v15; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (CHostedFlow *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CHostedFlow::CHostedFlow(v6);
    v9 = *a2;
    v10 = v8;
    v11 = *a3;
    v14 = v8;
    *((_DWORD *)v8 + 18) = v9;
    v15 = (char *)v8 + 112;
    v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15);
    v7 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
           (v11 + 32) & -(__int64)(v11 != 0),
           v12);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(&v14);
      v7 = 0;
      *a1 = v10;
    }
    Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
