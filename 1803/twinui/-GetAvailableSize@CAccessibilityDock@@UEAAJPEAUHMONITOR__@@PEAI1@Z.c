/*
 * XREFs of ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z @ 0x18009F3B0
 * Callers:
 *     ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z @ 0x18009FB20 (-ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009EA6C (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18009EC84 (--1-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18009EFFC (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18009F5D0 (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ @ 0x18009FD64 (-StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009FFC8 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_EnsureLayoutManager@CAccessibilityDock@@AEAAJXZ @ 0x1800A0E0C (-_EnsureLayoutManager@CAccessibilityDock@@AEAAJXZ.c)
 */

__int64 __fastcall CAccessibilityDock::GetAvailableSize(
        IUnknown **this,
        HMONITOR a2,
        unsigned int *a3,
        unsigned int *a4)
{
  HRESULT ScaleFactor; // ebx
  unsigned int v9; // r9d
  unsigned __int32 v10; // edx
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  enum DEVICE_SCALE_FACTOR v13; // [rsp+28h] [rbp-D8h] BYREF
  HMONITOR v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h]
  int v17; // [rsp+40h] [rbp-C0h]
  int v18; // [rsp+44h] [rbp-BCh]
  _QWORD v19[40]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AccessibilityDocking_GetAvailableSize_Start);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"GetAvailableSize");
  v19[0] = &AccessibilityDockTelemetry::GetAvailableSize::`vftable';
  AccessibilityDockTelemetry::GetAvailableSize::StartActivity((AccessibilityDockTelemetry::GetAvailableSize *)v19);
  if ( a4 && a3 )
  {
    *a4 = 0;
    *a3 = 0;
    ScaleFactor = CAccessibilityDock::_EnsureLayoutManager((CAccessibilityDock *)(this - 13));
    if ( ScaleFactor < 0 )
      goto LABEL_16;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    ScaleFactor = IUnknown_QueryService(
                    this[8],
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &ppvOut);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    ScaleFactor = (*(__int64 (__fastcall **)(void *, HMONITOR *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v14);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    if ( v14 != a2 )
      goto LABEL_13;
    ScaleFactor = ((__int64 (__fastcall *)(IUnknown *, __int64, int *))this[8]->__vftable[2].AddRef)(this[8], 2LL, &v15);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    ScaleFactor = IUnknown_GetScaleFactor((IUnknown *)ppvOut, &v13);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    v9 = v17 - v15;
    v10 = v13 * (v17 - v15 < (unsigned int)(v18 - v16) ? 1024 : 768) / 100;
    if ( v18 - v16 > v10 )
    {
      *a4 = v18 - v16 - v10;
      *a3 = v9;
    }
    else
    {
LABEL_13:
      ScaleFactor = -2144927184;
    }
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_16;
  }
  ScaleFactor = -2147024809;
LABEL_16:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&AccessibilityDocking_GetAvailableSize_Stop);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v19,
    (unsigned int)ScaleFactor);
  v19[0] = &AccessibilityDockTelemetry::GetAvailableSize::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v19);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AccessibilityDockLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v19);
  return (unsigned int)ScaleFactor;
}
