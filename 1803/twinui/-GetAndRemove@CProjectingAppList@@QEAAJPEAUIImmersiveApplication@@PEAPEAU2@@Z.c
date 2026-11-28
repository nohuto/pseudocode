/*
 * XREFs of ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1802D5618
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1802D8F24 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18000746C (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x1800074B8 (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003A8AC (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0CP@$$CBGAEAPEAUIImmersiveApplication@@AEAJ@ProjectionManagerTelemetry@@SAXAEAY0CP@$$CBGAEAPEAUIImmersiveApplication@@AEAJ@Z @ 0x1802D285C (--$TraceDbgMsg@AEAY0CP@$$CBGAEAPEAUIImmersiveApplication@@AEAJ@ProjectionManagerTelemetry@@SAXAE.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1802D61A0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

__int64 __fastcall CProjectingAppList::GetAndRemove(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication **a3)
{
  __int64 v6; // rcx
  bool v7; // zf
  int v8; // ebx
  CImmersiveAppFinderByAppId *v9; // rax
  __int64 v10; // r8
  RTL_SRWLOCK v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rbx
  struct IImmersiveApplication *v14; // rax
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  RTL_SRWLOCK *v17; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v18[32]; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+90h] [rbp+30h] BYREF
  struct IImmersiveApplication *v20; // [rsp+98h] [rbp+38h] BYREF
  struct IImmersiveApplication *v21; // [rsp+A8h] [rbp+48h] BYREF

  v20 = a2;
  v17 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v7 = this[1].Ptr == 0LL;
  v8 = -2147319765;
  v19 = -2147319765;
  if ( !v7 )
  {
    v9 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)v18, a2);
    v19 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
            (__int64 *)this,
            v9,
            v10,
            &v21);
    v8 = v19;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    if ( v8 >= 0 )
    {
      v11.Ptr = this->Ptr;
      v16 = 0LL;
      v12 = (__int64)v21;
      v19 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v11.Ptr + (_QWORD)v21))(
              *((_QWORD *)v11.Ptr + (_QWORD)v21),
              &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
              &v16);
      v8 = v19;
      if ( v19 >= 0 )
      {
        v21 = 0LL;
        v13 = v16;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
        v19 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveApplication **))(*(_QWORD *)v13 + 96LL))(v13, &v21);
        v8 = v19;
        if ( v19 >= 0 )
        {
          v19 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v21 + 272LL))(v21, 3LL);
          v8 = v19;
          if ( v19 >= 0 )
          {
            v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(
                    this,
                    v12);
            v8 = v19;
            if ( v19 >= 0 )
            {
              v14 = v21;
              v21 = 0LL;
              *a3 = v14;
            }
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
      }
      v6 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[47],IImmersiveApplication * &,long &>(
    v6,
    &v20,
    (unsigned int *)&v19);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
  return (unsigned int)v8;
}
