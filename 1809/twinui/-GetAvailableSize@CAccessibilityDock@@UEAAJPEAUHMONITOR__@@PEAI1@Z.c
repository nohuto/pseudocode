/*
 * XREFs of ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z @ 0x1800F3320
 * Callers:
 *     ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z @ 0x1800F3B00 (-ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800F2B0C (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F2BA4 (--1-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F2F3C (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1800F352C (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ @ 0x1800F3D64 (-StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800F3FEC (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_EnsureLayoutManager@CAccessibilityDock@@AEAAJXZ @ 0x1800F4D68 (-_EnsureLayoutManager@CAccessibilityDock@@AEAAJXZ.c)
 */

__int64 __fastcall CAccessibilityDock::GetAvailableSize(
        IUnknown **this,
        HMONITOR a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 v8; // r8
  HRESULT ScaleFactor; // ebx
  unsigned int v10; // r9d
  unsigned __int32 v11; // edx
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  enum DEVICE_SCALE_FACTOR v14; // [rsp+28h] [rbp-D8h] BYREF
  HMONITOR v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+3Ch] [rbp-C4h]
  int v18; // [rsp+40h] [rbp-C0h]
  int v19; // [rsp+44h] [rbp-BCh]
  _QWORD v20[40]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&AccessibilityDocking_GetAvailableSize_Start,
      (__int64)a3);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"GetAvailableSize");
  v20[0] = &AccessibilityDockTelemetry::GetAvailableSize::`vftable';
  AccessibilityDockTelemetry::GetAvailableSize::StartActivity((AccessibilityDockTelemetry::GetAvailableSize *)v20);
  if ( a4 && a3 )
  {
    *a4 = 0;
    *a3 = 0;
    ScaleFactor = CAccessibilityDock::_EnsureLayoutManager((CAccessibilityDock *)(this - 13));
    if ( ScaleFactor < 0 )
      goto LABEL_16;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
    ScaleFactor = IUnknown_QueryService(
                    this[8],
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &ppvOut);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    ScaleFactor = (*(__int64 (__fastcall **)(void *, HMONITOR *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v15);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    if ( v15 != a2 )
      goto LABEL_13;
    ScaleFactor = ((__int64 (__fastcall *)(IUnknown *, __int64, int *))this[8]->__vftable[2].AddRef)(this[8], 2LL, &v16);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    ScaleFactor = IUnknown_GetScaleFactor((IUnknown *)ppvOut, &v14);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    v10 = v18 - v16;
    v11 = v14 * (v18 - v16 < (unsigned int)(v19 - v17) ? 1024 : 768) / 100;
    if ( v19 - v17 > v11 )
    {
      *a4 = v19 - v17 - v11;
      *a3 = v10;
    }
    else
    {
LABEL_13:
      ScaleFactor = -2144927184;
    }
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_16;
  }
  ScaleFactor = -2147024809;
LABEL_16:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AccessibilityDocking_GetAvailableSize_Stop, v8);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v20,
    (unsigned int)ScaleFactor);
  v20[0] = &AccessibilityDockTelemetry::GetAvailableSize::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v20);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v20);
  return (unsigned int)ScaleFactor;
}
