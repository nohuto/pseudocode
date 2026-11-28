/*
 * XREFs of ?IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x180086870
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180007664 (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x1800076B4 (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180011AAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXAEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@Z @ 0x18003CFD8 (--$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXA.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1803583AC (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext.c)
 */

__int64 __fastcall CProjectionManager::IsPresenterView(RTL_SRWLOCK *this, struct IImmersiveApplication *a2, int *a3)
{
  __int64 *v3; // r14
  int v6; // edi
  bool v7; // si
  __int64 result; // rax
  __int64 v9; // r8
  bool v10; // bl
  CImmersiveAppFinderByAppId *v11; // rax
  __int64 v12; // r8
  bool v13; // bl
  RTL_SRWLOCK *v14; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v15[24]; // [rsp+38h] [rbp-18h] BYREF
  bool v16; // [rsp+90h] [rbp+40h] BYREF
  struct IImmersiveApplication *v17; // [rsp+98h] [rbp+48h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+50h] BYREF
  struct IImmersiveApplication *v19; // [rsp+A8h] [rbp+58h] BYREF

  v3 = (__int64 *)&this[8];
  v19 = a2;
  v14 = this + 12;
  AcquireSRWLockShared(this + 12);
  v6 = 0;
  v7 = 0;
  v16 = 0;
  if ( v3[1] )
  {
    v17 = a2;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v17);
    v10 = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
                 v3,
                 &v17,
                 v9,
                 &v18) < 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    if ( v10 )
    {
      v11 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)v15, a2);
      v13 = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
                   v3,
                   v11,
                   v12,
                   &v18) >= 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
      v7 = v13;
      v16 = v13;
    }
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[60],IImmersiveApplication * &,bool &>(
    L"CProjectingAppList::IsPresenterView(0x%p) fPresenterView=%d",
    &v19,
    (unsigned __int8 *)&v16);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v14);
  LOBYTE(v6) = v7;
  result = 0LL;
  *a3 = v6;
  return result;
}
