/*
 * XREFs of ?QueryInterface@CShellExperienceDispatcher@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180049450
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AF6D0 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCE80 (-QueryInterface@CShellExperienceDispatcher@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCE90 (-QueryInterface@CShellExperienceDispatcher@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCEA0 (-QueryInterface@CShellExperienceDispatcher@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCEB0 (-QueryInterface@CShellExperienceDispatcher@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCEC0 (-QueryInterface@CShellExperienceDispatcher@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCED0 (-QueryInterface@CShellExperienceDispatcher@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCEE0 (-QueryInterface@CShellExperienceDispatcher@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCEF0 (-QueryInterface@CShellExperienceDispatcher@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCF00 (-QueryInterface@CShellExperienceDispatcher@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCF10 (-QueryInterface@CShellExperienceDispatcher@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCF20 (-QueryInterface@CShellExperienceDispatcher@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?AddRef@CShellExperienceDispatcher@@UEAAKXZ @ 0x180047080 (-AddRef@CShellExperienceDispatcher@@UEAAKXZ.c)
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180049670 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceDispatcher::QueryInterface(
        CShellExperienceDispatcher *this,
        const _GUID *riid,
        void **ppvObject)
{
  unsigned int v4; // ebx
  const _GUID *v5; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase> *v6; // r8
  const _GUID *v7; // rcx
  const _GUID *v8; // rcx
  void *v9; // r8
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  int CanCastTo; // eax
  void (*AddRef)(void); // rax

  v4 = 0;
  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *ppvObject = v9;
LABEL_10:
      AddRef = *(void (**)(void))(*(_QWORD *)*ppvObject + 8LL);
LABEL_11:
      AddRef();
      return v4;
    }
    if ( InlineIsEqualGUID(v8, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    {
      *ppvObject = (void *)v10;
    }
    else
    {
      if ( *(_DWORD *)v11 == 3
        && *(_DWORD *)(v11 + 4) == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
        && *(_DWORD *)(v11 + 8) == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
        && *(_DWORD *)(v11 + 12) == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
      {
        v12 = 1;
        *ppvObject = (void *)v10;
      }
      else
      {
        v12 = 0;
      }
      if ( !v12 )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::CanCastToHelper<0>(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> > *)(v10 + 40),
                      (const _GUID *)v11,
                      ppvObject,
                      (bool *)v11);
        goto LABEL_9;
      }
    }
    CanCastTo = 0;
LABEL_9:
    v4 = CanCastTo;
    if ( CanCastTo < 0 )
      return v4;
    goto LABEL_10;
  }
  *ppvObject = v6;
  AddRef = (void (*)(void))v6->AddRef;
  if ( (char *)AddRef != (char *)CShellExperienceDispatcher::AddRef )
    goto LABEL_11;
  CShellExperienceDispatcher::AddRef(v6);
  return 0LL;
}
