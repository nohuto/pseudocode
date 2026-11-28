/*
 * XREFs of ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@@Z @ 0x1800B25A0
 * Callers:
 *     _lambda_6bf554f39e2a1818d5a4a83613f4d705_::operator() @ 0x1800B32C0 (_lambda_6bf554f39e2a1818d5a4a83613f4d705_--operator().c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollection@@@Z @ 0x180053CA4 (--4-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollect.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppCrusherCloseRequestedEventArgs@@QEAA@XZ @ 0x1800B2DEC (--0CAppCrusherCloseRequestedEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B42F8 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningShareSink@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18035F338 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningS.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppCrusherCloseRequestedEventArgs,CAppCrusherCloseRequestedEventArgs,bool &,IApplicationView *>(
        CAppCrusherCloseRequestedEventArgs **a1,
        char *a2,
        __int64 *a3)
{
  unsigned int v3; // edi
  CAppCrusherCloseRequestedEventArgs *v7; // rax
  CAppCrusherCloseRequestedEventArgs *v8; // rax
  char v9; // cl
  CAppCrusherCloseRequestedEventArgs *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  CAppCrusherCloseRequestedEventArgs *v15; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v7 = (CAppCrusherCloseRequestedEventArgs *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CAppCrusherCloseRequestedEventArgs::CAppCrusherCloseRequestedEventArgs(v7);
    v9 = *a2;
    v10 = v8;
    v11 = *a3;
    v15 = v8;
    *((_BYTE *)v8 + 56) = v9;
    Microsoft::WRL::ComPtr<IApplicationViewCollection>::operator=((__int64 *)v8 + 6, v11);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareSink,Microsoft::WRL::FtmBase>::InternalAddRef(
      v10,
      v12,
      v13);
    *a1 = v10;
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
