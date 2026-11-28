/*
 * XREFs of ?GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionContext@@@Z @ 0x18032BEA0
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18032F150 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18008FEC4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18032A274 (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext.c)
 */

__int64 __fastcall CProjectingAppList::GetProjectionContext(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        struct IProjectionContext **a3)
{
  RTL_SRWLOCK *v3; // rbx
  int v7; // edi
  struct IUnknown *v8; // r8
  struct IUnknown *v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v3 = this + 4;
  AcquireSRWLockShared(this + 4);
  *a3 = 0LL;
  v7 = -2147319765;
  if ( this[1].Ptr )
  {
    v10 = a2;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v10);
    v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
           (__int64 *)this,
           &v10,
           v8,
           &v11);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
    if ( v7 >= 0 )
      v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IProjectionContext **))this->Ptr + v11))(
             *((_QWORD *)this->Ptr + v11),
             &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             a3);
  }
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return (unsigned int)v7;
}
