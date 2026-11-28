/*
 * XREFs of ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z @ 0x1801150A0
 * Callers:
 *     ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z @ 0x1801158A0 (-ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18011482C (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??1?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801148C4 (--1-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180114CCC (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1801152AC (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180115B20 (-StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180115E20 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?_EnsureLayoutManager@CAccessibilityDock@@AEAAJXZ @ 0x180116CF8 (-_EnsureLayoutManager@CAccessibilityDock@@AEAAJXZ.c)
 */

__int64 __fastcall CAccessibilityDock::GetAvailableSize(
        CAccessibilityDock *this,
        HMONITOR__ *hMonitor,
        _GUID *pcxFixed,
        unsigned int *pcyMax)
{
  const _GUID *v8; // r8
  int Service; // ebx
  int v10; // r9d
  unsigned __int32 v11; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spProxyMonitor; // [rsp+20h] [rbp-E0h] BYREF
  DEVICE_SCALE_FACTOR scaleFactor; // [rsp+28h] [rbp-D8h] BYREF
  HMONITOR__ *hProxyMonitor; // [rsp+30h] [rbp-D0h] BYREF
  tagRECT rcWorkArea; // [rsp+38h] [rbp-C8h] BYREF
  AccessibilityDockTelemetry::GetAvailableSize activity; // [rsp+50h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AccessibilityDocking_GetAvailableSize_Start, pcxFixed);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "GetAvailableSize",
    (bool)pcxFixed);
  activity.__vftable = (AccessibilityDockTelemetry::GetAvailableSize_vtbl *)AccessibilityDockTelemetry::GetAvailableSize::`vftable';
  AccessibilityDockTelemetry::GetAvailableSize::StartActivity(&activity);
  if ( pcyMax && pcxFixed )
  {
    *pcyMax = 0;
    pcxFixed->Data1 = 0;
    Service = CAccessibilityDock::_EnsureLayoutManager((CAccessibilityDock *)((char *)this - 104));
    if ( Service < 0 )
      goto LABEL_16;
    spProxyMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProxyMonitor);
    Service = IUnknown_QueryService(
                (IUnknown *)this->_rgPublish._parrayT,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)&spProxyMonitor.ptr_);
    if ( Service < 0 )
      goto LABEL_14;
    Service = spProxyMonitor.ptr_->GetHandle(spProxyMonitor.ptr_, &hProxyMonitor);
    if ( Service < 0 )
      goto LABEL_14;
    if ( hProxyMonitor != hMonitor )
      goto LABEL_13;
    Service = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, __int64, tagRECT *))(*(_QWORD *)this->_rgPublish._parrayT + 56LL))(
                this->_rgPublish._parrayT,
                2LL,
                &rcWorkArea);
    if ( Service < 0 )
      goto LABEL_14;
    Service = IUnknown_GetScaleFactor(spProxyMonitor.ptr_, &scaleFactor);
    if ( Service < 0 )
      goto LABEL_14;
    v10 = rcWorkArea.right - rcWorkArea.left;
    v11 = scaleFactor
        * (rcWorkArea.right - rcWorkArea.left < (unsigned int)(rcWorkArea.bottom - rcWorkArea.top) ? 1024 : 768)
        / 100;
    if ( rcWorkArea.bottom - rcWorkArea.top > v11 )
    {
      *pcyMax = rcWorkArea.bottom - rcWorkArea.top - v11;
      pcxFixed->Data1 = v10;
    }
    else
    {
LABEL_13:
      Service = -2144927184;
    }
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProxyMonitor);
    goto LABEL_16;
  }
  Service = -2147024809;
LABEL_16:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AccessibilityDocking_GetAvailableSize_Stop, v8);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    Service);
  activity.__vftable = (AccessibilityDockTelemetry::GetAvailableSize_vtbl *)AccessibilityDockTelemetry::GetAvailableSize::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(&activity);
  return (unsigned int)Service;
}
