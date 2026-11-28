/*
 * XREFs of ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x180006F68
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x180007510 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 * Callees:
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180007128 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180007174 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18000746C (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x1800074B8 (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003A8AC (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Create@ProjectionManagerTelemetry@@IEAAXXZ @ 0x1802D4EA8 (-Create@ProjectionManagerTelemetry@@IEAAXXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1802D61A0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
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
  LPVOID v11; // rcx
  RTL_SRWLOCK v13; // rax
  LPVOID v14; // rbx
  char v15; // r14
  char v16; // si
  unsigned int v17; // r15d
  __int64 v18; // rbx
  struct IUnknown *v19; // rax
  struct IUnknown *v20; // [rsp+30h] [rbp-50h] BYREF
  struct IUnknown *v21; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-38h] BYREF
  __int64 v24; // [rsp+50h] [rbp-30h] BYREF
  RTL_SRWLOCK *v25; // [rsp+58h] [rbp-28h] BYREF
  __int64 v26; // [rsp+60h] [rbp-20h] BYREF
  __int64 v27; // [rsp+68h] [rbp-18h]
  __int64 v28; // [rsp+70h] [rbp-10h]
  BOOL fPending; // [rsp+C0h] [rbp+40h] BYREF
  struct IImmersiveApplication **v30; // [rsp+D8h] [rbp+58h]

  v30 = a4;
  v25 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v7 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)&v26, a2);
  v9 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
         this,
         v7,
         v8,
         &v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
  if ( v9 < 0 )
    goto LABEL_2;
  v13.Ptr = this->Ptr;
  Context = 0LL;
  v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, LPVOID *))v13.Ptr + v24))(
         *((_QWORD *)v13.Ptr + v24),
         &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
         &Context);
  if ( v9 >= 0 )
  {
    v20 = 0LL;
    v14 = Context;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    v9 = (*(__int64 (__fastcall **)(LPVOID, struct IUnknown **))(*(_QWORD *)v14 + 96LL))(v14, &v20);
    if ( v9 >= 0 )
    {
      if ( (unsigned int)SHIsSameObject(v20, (struct IUnknown *)a2) )
        v9 = -2147467259;
      if ( v9 >= 0 )
      {
        v26 = 0LL;
        v15 = 0;
        v27 = 0LL;
        v16 = 0;
        v28 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
        v27 = -1LL;
        v28 = -1LL;
        if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v26) < 0 )
          goto LABEL_29;
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        if ( (*(int (__fastcall **)(struct IImmersiveApplicationArrayService *, __int64, __int64 *))(*(_QWORD *)a3 + 40LL))(
               a3,
               v26,
               &v22) >= 0
          && (*(int (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v22 + 24LL))(v22, &fPending) >= 0 )
        {
          v17 = 0;
          if ( fPending )
          {
            while ( 1 )
            {
              v21 = 0LL;
              v18 = v22;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
              if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v18 + 32LL))(
                     v18,
                     v17,
                     &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                     &v21) < 0 )
                goto LABEL_22;
              if ( !(unsigned int)SHIsSameObject(v21, v20) )
                break;
              v15 = 1;
LABEL_23:
              if ( v16 )
              {
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
                goto LABEL_26;
              }
LABEL_25:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
              if ( ++v17 >= fPending )
                goto LABEL_26;
            }
            if ( !(unsigned int)SHIsSameObject(v21, (struct IUnknown *)a2) )
              v16 = 1;
LABEL_22:
            if ( !v15 )
              goto LABEL_25;
            goto LABEL_23;
          }
        }
LABEL_26:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        if ( !v15 || v16 )
        {
LABEL_29:
          v9 = -2147467259;
          if ( !v15 )
          {
            CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(
              this,
              v24);
            ((void (__fastcall *)(struct IUnknown *, __int64))v20->__vftable[11].AddRef)(v20, 3LL);
          }
        }
        else
        {
          v19 = v20;
          v20 = 0LL;
          *v30 = (struct IImmersiveApplication *)v19;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  }
  v11 = Context;
  if ( Context )
  {
    Context = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_2:
  if ( ProjectionManagerTelemetry::IsEnabled((unsigned __int8)v11, v10) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      Context = qword_18055ABD0;
      wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055ABD0);
      qword_18055ABD0[0] = &TabletModeControllerTelemetry::`vftable';
      atexit(lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::Create((ProjectionManagerTelemetry *)qword_18055ABD0);
      InitOnceComplete(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, qword_18055ABD0);
    }
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)Context,
      L"CProjectingAppList::HandleClosingPresenterView(0x%p) hr=0x%x",
      a2,
      (unsigned int)v9);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v25);
  return (unsigned int)v9;
}
