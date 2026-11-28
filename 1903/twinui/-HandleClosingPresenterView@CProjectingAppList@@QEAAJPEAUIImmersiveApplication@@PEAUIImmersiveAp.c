/*
 * XREFs of ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x180007658
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x1800070A0 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180007904 (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x180007954 (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18035B158 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

__int64 __fastcall CProjectingAppList::HandleClosingPresenterView(
        CProjectingAppList *this,
        IImmersiveApplication *pApp,
        IImmersiveApplicationArrayService *pAppArraySvc,
        IImmersiveApplication **ppProjectedView)
{
  const CImmersiveAppFinderByAppId *v7; // rax
  const Microsoft::WRL::ComPtr<IProjectionContext> *v8; // r8
  int v9; // edi
  unsigned __int64 v10; // rdx
  IProjectionContext *v11; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v12; // rcx
  ProjectionManagerTelemetry *v13; // rax
  Microsoft::WRL::ComPtr<IProjectionContext> *parray; // rax
  IProjectionContext *ptr; // rbx
  char v17; // r14
  char v18; // si
  unsigned int v19; // r15d
  IObjectArray *v20; // rbx
  IImmersiveApplication *v21; // rax
  unsigned __int64 v22; // [rsp+20h] [rbp-60h]
  Microsoft::WRL::ComPtr<IImmersiveApplication> spProjectedView; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spGlomsForApp; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IProjectionContext> spProjectionContext; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 iElem; // [rsp+50h] [rbp-30h] BYREF
  CAutoSRWExclusiveLock lock; // [rsp+58h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+60h] [rbp-20h] BYREF
  unsigned int cGloms; // [rsp+C0h] [rbp+40h] BYREF
  IImmersiveApplication **v31; // [rsp+D8h] [rbp+58h]

  v31 = ppProjectedView;
  lock._psrwLock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)&spszAppId, pApp);
  v9 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
         &this->_rgspProjectingApps,
         v7,
         v8,
         &iElem,
         v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  if ( v9 < 0 )
    goto LABEL_2;
  parray = this->_rgspProjectingApps._parray;
  spProjectionContext.ptr_ = 0LL;
  v9 = parray[iElem].ptr_->QueryInterface(
         parray[iElem].ptr_,
         &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
         (void **)&spProjectionContext.ptr_);
  if ( v9 >= 0 )
  {
    spProjectedView.ptr_ = 0LL;
    ptr = spProjectionContext.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
    v9 = ptr->GetTargetViewApplication(ptr, &spProjectedView.ptr_);
    if ( v9 >= 0 )
    {
      if ( SHIsSameObject(spProjectedView.ptr_, pApp) )
        v9 = -2147467259;
      if ( v9 >= 0 )
      {
        memset(&spszAppId, 0, sizeof(spszAppId));
        v17 = 0;
        v18 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
        spszAppId._cchStringData = -1LL;
        spszAppId._cchStringDataCapacity = -1LL;
        if ( pApp->GetApplicationId(pApp, (wchar_t **)&spszAppId) < 0 )
          goto LABEL_26;
        spGlomsForApp.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spGlomsForApp);
        if ( pAppArraySvc->GetAllApplicationsByAppID(
               pAppArraySvc,
               spszAppId._pszStringData,
               (IObjectArray **)&spGlomsForApp) >= 0
          && spGlomsForApp.ptr_->GetCount(spGlomsForApp.ptr_, &cGloms) >= 0 )
        {
          v19 = 0;
          if ( cGloms )
          {
            while ( 1 )
            {
              spApp.ptr_ = 0LL;
              v20 = spGlomsForApp.ptr_;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
              if ( v20->GetAt(v20, v19, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spApp.ptr_) < 0 )
                goto LABEL_19;
              if ( !SHIsSameObject(spApp.ptr_, spProjectedView.ptr_) )
                break;
              v17 = 1;
LABEL_20:
              if ( v18 )
              {
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
                goto LABEL_23;
              }
LABEL_22:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
              if ( ++v19 >= cGloms )
                goto LABEL_23;
            }
            if ( !SHIsSameObject(spApp.ptr_, pApp) )
              v18 = 1;
LABEL_19:
            if ( !v17 )
              goto LABEL_22;
            goto LABEL_20;
          }
        }
LABEL_23:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spGlomsForApp);
        if ( !v17 || v18 )
        {
LABEL_26:
          v9 = -2147467259;
          if ( !v17 )
          {
            CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(
              &this->_rgspProjectingApps,
              iElem);
            spProjectedView.ptr_->RemoveBehaviorFlags(
              spProjectedView.ptr_,
              IABF_AVOID_VIEW_FOR_SWITCH|IABF_INVALID_AUTOGLOM_DESTINATION);
          }
        }
        else
        {
          v21 = spProjectedView.ptr_;
          spProjectedView.ptr_ = 0LL;
          *v31 = v21;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
  }
  v11 = spProjectionContext.ptr_;
  if ( spProjectionContext.ptr_ )
  {
    spProjectionContext.ptr_ = 0LL;
    v11->Release(v11);
  }
LABEL_2:
  if ( ProjectionManagerTelemetry::IsEnabled((unsigned __int8)v11, v10) )
  {
    v13 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v12,
            (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v13,
      L"CProjectingAppList::HandleClosingPresenterView(0x%p) hr=0x%x",
      pApp,
      (unsigned int)v9);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&lock);
  return (unsigned int)v9;
}
