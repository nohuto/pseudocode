/*
 * XREFs of ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1803399F4
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18033C784 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x1800083A0 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180008588 (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x1800085D8 (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180045E18 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180045E3C (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18033A420 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

__int64 __fastcall CProjectingAppList::GetAndRemove(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication **a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  CImmersiveAppFinderByAppId *v8; // rax
  __int64 v9; // r8
  RTL_SRWLOCK v10; // rax
  __int64 v11; // r15
  __int64 v12; // rbx
  struct IImmersiveApplication *v13; // rax
  __int64 v14; // rcx
  ProjectionManagerTelemetry *v15; // rax
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v18[24]; // [rsp+38h] [rbp-18h] BYREF
  struct IImmersiveApplication *v19; // [rsp+80h] [rbp+30h] BYREF
  __int64 v20; // [rsp+98h] [rbp+48h] BYREF

  v17 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v7 = -2147319765;
  if ( this[1].Ptr )
  {
    v8 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)v18, a2);
    v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
           (__int64 *)this,
           v8,
           v9,
           &v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    if ( v7 >= 0 )
    {
      v10.Ptr = this->Ptr;
      v20 = 0LL;
      v11 = (__int64)v19;
      v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v10.Ptr + (_QWORD)v19))(
             *((_QWORD *)v10.Ptr + (_QWORD)v19),
             &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             &v20);
      if ( v7 >= 0 )
      {
        v19 = 0LL;
        v12 = v20;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        v7 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveApplication **))(*(_QWORD *)v12 + 96LL))(v12, &v19);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v19 + 272LL))(v19, 3LL);
          if ( v7 >= 0 )
          {
            v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(
                   this,
                   v11);
            if ( v7 >= 0 )
            {
              v13 = v19;
              v19 = 0LL;
              *a3 = v13;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      }
      v6 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  if ( ProjectionManagerTelemetry::IsEnabled(v6) )
  {
    v15 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v14,
                                          (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v15,
      L"CProjectingAppList::GetAndRemove(0x%p) hr=0x%x",
      a2,
      (unsigned int)v7);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
  return (unsigned int)v7;
}
