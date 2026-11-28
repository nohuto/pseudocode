/*
 * XREFs of _lambda_6bf554f39e2a1818d5a4a83613f4d705_::operator() @ 0x1800B32C0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6bf554f39e2a1818d5a4a83613f4d705___::Run @ 0x1800B4C20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6bf554f39e2a1818d5a4a83613f4d705___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B2334 (--$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIImmersiveAppCrus.c)
 *     ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@@Z @ 0x1800B25A0 (--$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@@Details.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800B2FAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800B3B4C (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B42F8 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_6bf554f39e2a1818d5a4a83613f4d705_::operator()(AgileGitPtr *this)
{
  IUnknown *v1; // rax
  __int64 v3; // rbx
  int v4; // ebx
  _QWORD Parameter[4]; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *pUnk; // [rsp+80h] [rbp+20h] BYREF
  CAppCrusherCloseRequestedEventArgs *v8; // [rsp+88h] [rbp+28h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 1);
  v8 = 0LL;
  pUnk = v1;
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v8);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CAppCrusherCloseRequestedEventArgs,CAppCrusherCloseRequestedEventArgs,bool &,IApplicationView *>(
              &v8,
              (char *)this + 25,
              (__int64 *)&pUnk) >= 0 )
  {
    CRPCTimeout::CRPCTimeout(Parameter, 0x64u);
    pUnk = 0LL;
    v3 = *((_QWORD *)this + 2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 136LL))(v3, 1LL);
    if ( v4 >= 0 )
    {
      if ( *((_BYTE *)this + 25) )
        CoAllowSetForegroundWindow(pUnk, 0LL);
      v4 = ((__int64 (__fastcall *)(IUnknown *, CAppCrusherCloseRequestedEventArgs *))pUnk->__vftable[1].QueryInterface)(
             pUnk,
             v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v4 < 0 && *((_BYTE *)this + 24) )
    {
      pUnk = 0LL;
      if ( (int)AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(this, (void **)&pUnk) >= 0 )
        ((void (__fastcall *)(IUnknown *, _QWORD, __int64))pUnk->__vftable[1].AddRef)(pUnk, *((_QWORD *)this + 2), 8LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    }
  }
  return Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v8);
}
