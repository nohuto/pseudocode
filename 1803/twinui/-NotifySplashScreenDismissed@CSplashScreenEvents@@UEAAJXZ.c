/*
 * XREFs of ?NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ @ 0x18035C1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055598 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x18035BA9C (Windows--Internal--ComTaskPool--QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenEvents::NotifySplashScreenDismissed(CSplashScreenEvents *this)
{
  char *v1; // rdi
  char *v2; // rbx
  __int64 v3; // rcx
  __int64 v5; // [rsp+28h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-20h]
  __int64 v7[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+60h] [rbp+10h] BYREF
  char *v9; // [rsp+68h] [rbp+18h] BYREF

  v1 = 0LL;
  if ( !*((_BYTE *)this + 41) )
  {
    *((_BYTE *)this + 41) = 1;
    v5 = 0LL;
    v8 = 2;
    v2 = (char *)this - 16;
    v9 = (char *)this - 16;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
    Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
      &v5,
      (__int64)&GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24,
      &v9,
      &v8);
    if ( v5 )
      v1 = v2;
    v6 = (__int64)v1;
    v7[0] = v5;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7);
    v7[1] = v6;
    LODWORD(v1) = Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___(v3, v7);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v7);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  }
  return (unsigned int)v1;
}
