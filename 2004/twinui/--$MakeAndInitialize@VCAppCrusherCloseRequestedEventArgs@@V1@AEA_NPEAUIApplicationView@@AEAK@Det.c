/*
 * XREFs of ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@AEAK@Z @ 0x180128F4C
 * Callers:
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator() @ 0x180129EA4 (_lambda_15500d8de98fdd4fac2699c80c3322b6_--operator().c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x18008830C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningShareSink@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18010E9E4 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningS.c)
 *     ??0CAppCrusherCloseRequestedEventArgs@@QEAA@XZ @ 0x18012997C (--0CAppCrusherCloseRequestedEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B344 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppCrusherCloseRequestedEventArgs,CAppCrusherCloseRequestedEventArgs,bool &,IApplicationView *,unsigned long &>(
        CAppCrusherCloseRequestedEventArgs **a1,
        _BYTE *a2,
        __int64 *a3,
        int *a4)
{
  unsigned int v4; // esi
  CAppCrusherCloseRequestedEventArgs *v9; // rax
  CAppCrusherCloseRequestedEventArgs *v10; // rdi
  int v11; // ebx
  __int64 v12; // rdx
  volatile int *v13; // rdx
  CAppCrusherCloseRequestedEventArgs *v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v9 = (CAppCrusherCloseRequestedEventArgs *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CAppCrusherCloseRequestedEventArgs::CAppCrusherCloseRequestedEventArgs(v9);
    v11 = *a4;
    v12 = *a3;
    *((_BYTE *)v10 + 56) = *a2;
    v15 = v10;
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)v10 + 6, v12);
    *((_DWORD *)v10 + 15) = v11;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareSink,Microsoft::WRL::FtmBase>::InternalAddRef(
      (__int64)v10,
      v13);
    *a1 = v10;
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
