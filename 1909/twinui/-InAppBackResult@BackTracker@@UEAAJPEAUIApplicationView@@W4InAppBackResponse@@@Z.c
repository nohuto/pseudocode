/*
 * XREFs of ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x1803B2330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18001BF6C (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_18001BF6C.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18019D2A0 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x1803B171C (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803B1748 (--4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1803B1BA8 (-DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803B2180 (-IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?InAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1803B2204 (-InAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x1803B2854 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 *     ?TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1803B3228 (-TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x1803B334C (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1803B34A8 (-UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall BackTracker::InAppBackResult(__int64 a1, struct IApplicationView *a2, int a3)
{
  __int64 v3; // rsi
  unsigned int v7; // ebx
  int v8; // eax
  _BYTE v10[320]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v11[40]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v3 = a1 - 96;
  if ( *(_DWORD *)(a1 + 480) > 1u )
  {
    BackTelemetry::HandlingInvocation::TransferToCurrentThread(a1 + 88, v10);
    if ( !*(_BYTE *)(a1 + 484) )
    {
      BackTelemetry::HandlingInvocation::IgnoreInAppResponse((BackTelemetry::HandlingInvocation *)v10);
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v10);
      goto LABEL_14;
    }
    if ( (unsigned int)SHIsSameObject((struct IUnknown *)a2, *(struct IUnknown **)(a1 + 488)) )
    {
      if ( a3 )
      {
        if ( *(_DWORD *)(a1 + 480) == 2 )
        {
          BackTelemetry::HandlingInvocation::TabletModeInAppNotHandled((BackTelemetry::HandlingInvocation *)v10, a2);
          wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
            (struct wil::details::IFailureCallback *)v11,
            (__int64)v10,
            0);
          v11[0] = &BackTelemetry::HandlingInvocation::`vftable';
          BackTelemetry::HandlingInvocation::operator=(a1 + 88, (__int64)v11);
          BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v11);
          v8 = BackTracker::InvokeSystemBack((BackTracker *)v3);
          v7 = v8;
          if ( v8 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x158,
              (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
              (const char *)(unsigned int)v8);
            wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v10);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v3 + 584));
            *(_BYTE *)(v3 + 580) = 0;
LABEL_15:
            BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v10);
            return v7;
          }
LABEL_14:
          v7 = 0;
          goto LABEL_15;
        }
        BackTelemetry::HandlingInvocation::DesktopModeInAppNotHandled((BackTelemetry::HandlingInvocation *)v10, a2);
      }
      else
      {
        BackTelemetry::HandlingInvocation::InAppBack((BackTelemetry::HandlingInvocation *)v10, a2);
      }
    }
    else
    {
      BackTelemetry::HandlingInvocation::UnexpectedAppResponse((BackTelemetry::HandlingInvocation *)v10, a2);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v3 + 584));
    *(_BYTE *)(v3 + 580) = 0;
    goto LABEL_14;
  }
  v7 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x132,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)0x8007139FLL);
  return v7;
}
