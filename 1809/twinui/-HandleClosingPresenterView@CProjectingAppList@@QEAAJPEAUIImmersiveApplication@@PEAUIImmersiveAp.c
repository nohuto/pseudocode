/*
 * XREFs of ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x1800082DC
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x180007D30 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x1800083A0 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180008588 (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x1800085D8 (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180045E18 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180045E3C (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18033A420 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

__int64 __fastcall CProjectingAppList::HandleClosingPresenterView(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplicationArrayService *a3,
        struct IImmersiveApplication **a4)
{
  CImmersiveAppFinderByAppId *v7; // rax
  __int64 v8; // r8
  int v9; // edi
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  ProjectionManagerTelemetry *v13; // rax
  RTL_SRWLOCK v15; // rax
  __int64 v16; // rbx
  char v17; // r14
  char v18; // si
  unsigned int v19; // r15d
  __int64 v20; // rbx
  struct IUnknown *v21; // rax
  struct IUnknown *v22; // [rsp+30h] [rbp-50h] BYREF
  struct IUnknown *v23; // [rsp+38h] [rbp-48h] BYREF
  __int64 v24; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h] BYREF
  RTL_SRWLOCK *v27; // [rsp+58h] [rbp-28h] BYREF
  __int64 v28; // [rsp+60h] [rbp-20h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h]
  __int64 v30; // [rsp+70h] [rbp-10h]
  unsigned int v31; // [rsp+C0h] [rbp+40h] BYREF
  struct IImmersiveApplication **v32; // [rsp+D8h] [rbp+58h]

  v32 = a4;
  v27 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v7 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)&v28, a2);
  v9 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
         this,
         v7,
         v8,
         &v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
  if ( v9 < 0 )
    goto LABEL_2;
  v15.Ptr = this->Ptr;
  v25 = 0LL;
  v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v15.Ptr + v26))(
         *((_QWORD *)v15.Ptr + v26),
         &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
         &v25);
  if ( v9 >= 0 )
  {
    v22 = 0LL;
    v16 = v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v9 = (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v16 + 96LL))(v16, &v22);
    if ( v9 >= 0 )
    {
      if ( (unsigned int)SHIsSameObject(v22, (struct IUnknown *)a2) )
        v9 = -2147467259;
      if ( v9 >= 0 )
      {
        v28 = 0LL;
        v17 = 0;
        v29 = 0LL;
        v18 = 0;
        v30 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
        v29 = -1LL;
        v30 = -1LL;
        if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v28) < 0 )
          goto LABEL_26;
        v24 = 0LL;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v24);
        if ( (*(int (__fastcall **)(struct IImmersiveApplicationArrayService *, __int64, __int64 *))(*(_QWORD *)a3 + 40LL))(
               a3,
               v28,
               &v24) >= 0
          && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 24LL))(v24, &v31) >= 0 )
        {
          v19 = 0;
          if ( v31 )
          {
            while ( 1 )
            {
              v23 = 0LL;
              v20 = v24;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v20 + 32LL))(
                     v20,
                     v19,
                     &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                     &v23) < 0 )
                goto LABEL_19;
              if ( !(unsigned int)SHIsSameObject(v23, v22) )
                break;
              v17 = 1;
LABEL_20:
              if ( v18 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                goto LABEL_23;
              }
LABEL_22:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              if ( ++v19 >= v31 )
                goto LABEL_23;
            }
            if ( !(unsigned int)SHIsSameObject(v23, (struct IUnknown *)a2) )
              v18 = 1;
LABEL_19:
            if ( !v17 )
              goto LABEL_22;
            goto LABEL_20;
          }
        }
LABEL_23:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v24);
        if ( !v17 || v18 )
        {
LABEL_26:
          v9 = -2147467259;
          if ( !v17 )
          {
            CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(
              this,
              v26);
            ((void (__fastcall *)(struct IUnknown *, __int64))v22->__vftable[11].AddRef)(v22, 3LL);
          }
        }
        else
        {
          v21 = v22;
          v22 = 0LL;
          *v32 = (struct IImmersiveApplication *)v21;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  v11 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_2:
  if ( ProjectionManagerTelemetry::IsEnabled(v11, v10) )
  {
    v13 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v12,
                                          lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v13,
      L"CProjectingAppList::HandleClosingPresenterView(0x%p) hr=0x%x",
      a2,
      (unsigned int)v9);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v27);
  return (unsigned int)v9;
}
