/*
 * XREFs of ?OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1801948B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x18015D0F0 (-_RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@.c)
 *     ?Initialize@PENDING_APP_LAUNCH@@QEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x18019484C (-Initialize@PENDING_APP_LAUNCH@@QEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFEREN.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?ValidatePreferences@ViewSizePreferenceHelpers@@YAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@0@Z @ 0x1804989BC (-ValidatePreferences@ViewSizePreferenceHelpers@@YAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@0@Z.c)
 */

__int64 __fastcall CActivationLayoutPreferences::OnActivationWithImmersiveAppTargetPreference(
        CActivationLayoutPreferences *this,
        IImmersiveApplication *pImmAppSource,
        APPLICATION_VIEW_SIZE_PREFERENCE sourcePref,
        IImmersiveApplication *pImmAppTarget,
        APPLICATION_VIEW_SIZE_PREFERENCE targetPref)
{
  signed int v8; // ebp
  PENDING_APP_LAUNCH *v9; // rax
  PENDING_APP_LAUNCH *v10; // rsi
  PENDING_APP_LAUNCH *v11; // rbx
  __int64 v12; // rdx
  PENDING_APP_LAUNCH **v13; // rdx

  v8 = ViewSizePreferenceHelpers::ValidatePreferences(sourcePref, targetPref);
  if ( v8 >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
    CActivationLayoutPreferences::_RevokePendingLaunchByTargetApp(
      (CActivationLayoutPreferences *)((char *)this - 144),
      pImmAppTarget);
    v9 = (PENDING_APP_LAUNCH *)operator new(0x50uLL, &std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      v9->source.spszAppId._pszStringData = 0LL;
      v9->source.spszAppId._cchStringData = 0LL;
      v9->source.spszAppId._cchStringDataCapacity = 0LL;
      v9->source.spApp.ptr_ = 0LL;
      v9->source.viewSizePreference = AVSP_DEFAULT;
      v9->target.spszAppId._pszStringData = 0LL;
      v9->target.spszAppId._cchStringData = 0LL;
      v9->target.spszAppId._cchStringDataCapacity = 0LL;
      v9->target.spApp.ptr_ = 0LL;
      v9->target.viewSizePreference = AVSP_DEFAULT;
    }
    else
    {
      v10 = 0LL;
    }
    v11 = v10;
    v8 = v10 == 0LL ? 0x8007000E : 0;
    if ( v10 )
    {
      v8 = PENDING_APP_LAUNCH::Initialize(v10, pImmAppSource, sourcePref, pImmAppTarget, targetPref);
      if ( v8 >= 0 )
      {
        v12 = *(_QWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IActivationLayoutPreferences,IPendingAppLaunches,IImmersiveApplicationNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IActivationLayoutPreferences,IPendingAppLaunches,IImmersiveApplicationNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IActivationLayoutPreferences,IPendingAppLaunches,IImmersiveApplicationNotification>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::gap10;
        v8 = 0;
        if ( v12 != this->_rgPublish._celem
          || (v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                     (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>,
                     v12 + 1,
                     0LL),
              v8 >= 0) )
        {
          v13 = (PENDING_APP_LAUNCH **)(&this->QueryInterface
                                      + (*(_QWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IActivationLayoutPreferences,IPendingAppLaunches,IImmersiveApplicationNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IActivationLayoutPreferences,IPendingAppLaunches,IImmersiveApplicationNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IActivationLayoutPreferences,IPendingAppLaunches,IImmersiveApplicationNotification>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::gap10)++);
          if ( v13 )
          {
            v11 = 0LL;
            *v13 = v10;
          }
        }
      }
      if ( v11 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11->target.spApp);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v11->target.spszAppId);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11->source.spApp);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v11->source.spszAppId);
        operator delete(v11);
      }
    }
    if ( this != (CActivationLayoutPreferences *)-40LL )
      ReleaseSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
  }
  return (unsigned int)v8;
}
