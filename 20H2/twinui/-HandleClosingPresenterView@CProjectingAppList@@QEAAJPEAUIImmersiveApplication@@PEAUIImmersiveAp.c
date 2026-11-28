/*
 * XREFs of ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x18000E684
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x18000E180 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000E754 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18000E9B4 (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x18000EA08 (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180035F98 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x1800565B0 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x1800565D4 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A080 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18032C6B4 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

__int64 __fastcall CProjectingAppList::HandleClosingPresenterView(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplicationArrayService *a3,
        struct IImmersiveApplication **a4)
{
  RTL_SRWLOCK *v4; // rbx
  CImmersiveAppFinderByAppId *v8; // rax
  __int64 v9; // r8
  int v10; // esi
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  ProjectionManagerTelemetry *v14; // rax
  RTL_SRWLOCK v16; // rax
  __int64 v17; // rdi
  char v18; // r12
  char v19; // r14
  unsigned int v20; // r15d
  __int64 v21; // rdi
  struct IImmersiveApplication *v22; // rax
  unsigned int v23; // [rsp+30h] [rbp-50h] BYREF
  struct IUnknown *v24; // [rsp+38h] [rbp-48h] BYREF
  struct IUnknown *v25; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  __int64 v28; // [rsp+58h] [rbp-28h] BYREF
  __int64 v29; // [rsp+60h] [rbp-20h] BYREF
  __int64 v30; // [rsp+68h] [rbp-18h]
  __int64 v31; // [rsp+70h] [rbp-10h]

  v4 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v8 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)&v29, a2);
  v10 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
          this,
          v8,
          v9,
          &v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
  if ( v10 < 0 )
    goto LABEL_2;
  v16.Ptr = this->Ptr;
  v27 = 0LL;
  v10 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v16.Ptr + v28))(
          *((_QWORD *)v16.Ptr + v28),
          &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
          &v27);
  if ( v10 >= 0 )
  {
    v24 = 0LL;
    v17 = v27;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
    v10 = (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v17 + 96LL))(v17, &v24);
    if ( v10 >= 0 )
    {
      if ( (unsigned int)SHIsSameObject(v24, (struct IUnknown *)a2) )
        v10 = -2147467259;
      if ( v10 >= 0 )
      {
        v29 = 0LL;
        v18 = 0;
        v30 = 0LL;
        v19 = 0;
        v31 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
        v30 = -1LL;
        v31 = -1LL;
        if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v29) < 0 )
          goto LABEL_28;
        v26 = 0LL;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v26);
        if ( (*(int (__fastcall **)(struct IImmersiveApplicationArrayService *, __int64, __int64 *))(*(_QWORD *)a3 + 40LL))(
               a3,
               v29,
               &v26) >= 0
          && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 24LL))(v26, &v23) >= 0 )
        {
          v20 = 0;
          if ( v23 )
          {
            while ( 1 )
            {
              v25 = 0LL;
              v21 = v26;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
              if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v21 + 32LL))(
                     v21,
                     v20,
                     &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                     &v25) < 0 )
                goto LABEL_21;
              if ( !(unsigned int)SHIsSameObject(v25, v24) )
                break;
              v18 = 1;
LABEL_22:
              if ( v19 )
              {
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
                goto LABEL_25;
              }
LABEL_24:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
              if ( ++v20 >= v23 )
                goto LABEL_25;
            }
            if ( !(unsigned int)SHIsSameObject(v25, (struct IUnknown *)a2) )
              v19 = 1;
LABEL_21:
            if ( !v18 )
              goto LABEL_24;
            goto LABEL_22;
          }
        }
LABEL_25:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v26);
        if ( !v18 || v19 )
        {
LABEL_28:
          v10 = -2147467259;
          if ( !v18 )
          {
            CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(
              this,
              v28);
            ((void (__fastcall *)(struct IUnknown *, __int64))v24->__vftable[11].AddRef)(v24, 3LL);
          }
        }
        else
        {
          v22 = (struct IImmersiveApplication *)v24;
          v24 = 0LL;
          *a4 = v22;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
  }
  v12 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_2:
  if ( ProjectionManagerTelemetry::IsEnabled(v12, v11) )
  {
    v14 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v13,
                                          _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v14,
      L"CProjectingAppList::HandleClosingPresenterView(0x%p) hr=0x%x",
      a2,
      (unsigned int)v10);
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return (unsigned int)v10;
}
