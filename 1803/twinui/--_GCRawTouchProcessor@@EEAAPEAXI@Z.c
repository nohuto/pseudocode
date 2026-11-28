/*
 * XREFs of ??_GCRawTouchProcessor@@EEAAPEAXI@Z @ 0x1800142C0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIRawTouchProcessor@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180013AA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_180013AA0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UIGlobalRudeWindowManagerPriv@@UIGlobalRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002D850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18002D850.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     CSimpleHashTable_void_____ptr64_CRawTouchProcessor::DeviceInfo_____ptr64_CDefaultHashPolicy_void_____ptr64__CDefaultKeyCompare_void_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ccacb85ef3a0b5df781a871d558acd95___ @ 0x1802DDA24 (CSimpleHashTable_void_____ptr64_CRawTouchProcessor--DeviceInfo_____ptr64_CDefaultHashPolicy_void.c)
 */

CRawTouchProcessor *__fastcall CRawTouchProcessor::`scalar deleting destructor'(CRawTouchProcessor *this, char a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  void (__fastcall *v7)(__int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), __int64); // rax
  __int64 v9; // rdi
  unsigned int v10; // eax
  __int64 i; // rdx
  char v12; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &CRawTouchProcessor::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IRawTouchProcessor>>'};
  *((_QWORD *)this + 3) = &CRawTouchProcessor::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawTouchProcessor>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IRawTouchProcessor>>'};
  v4 = (_DWORD *)*((_QWORD *)this + 7);
  v12 = 0;
  v5 = 1LL;
  if ( v4 )
  {
    v9 = 0LL;
    do
    {
      if ( (unsigned int)v9 >= *((_DWORD *)this + 11) )
        break;
      v4 = (_DWORD *)*((_QWORD *)this + 7);
      if ( v4[6 * v9] == 1 )
      {
        v10 = CSimpleHashTable_void_____ptr64_CRawTouchProcessor::DeviceInfo_____ptr64_CDefaultHashPolicy_void_____ptr64__CDefaultKeyCompare_void_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ccacb85ef3a0b5df781a871d558acd95___(
                &v12,
                &v4[6 * v9 + 2],
                &v4[6 * v9 + 4]);
        v4 = (_DWORD *)*((_QWORD *)this + 7);
        v5 = v10;
      }
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (_DWORD)v5 );
  }
  if ( v4 )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 11); i = (unsigned int)(i + 1) )
    {
      v4 = (_DWORD *)*((_QWORD *)this + 7);
      if ( v4[6 * i] == 1 )
      {
        v4[6 * i] = 2;
        ++*((_DWORD *)this + 12);
        --*((_DWORD *)this + 10);
        v4 = (_DWORD *)*((_QWORD *)this + 7);
      }
    }
    LocalFree(v4);
    *((_QWORD *)this + 7) = 0LL;
  }
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 9) = -1073741823;
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    *((_QWORD *)this + 2) = 0LL;
    v7 = *(void (__fastcall **)(__int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), __int64))(*(_QWORD *)v6 + 16LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IGlobalRudeWindowManagerPriv,IGlobalRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IDesktopVisibilityChangesNotification>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IGlobalRudeWindowManagerPriv,IGlobalRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IDesktopVisibilityChangesNotification>::Release(
        v6,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IGlobalRudeWindowManagerPriv,IGlobalRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IDesktopVisibilityChangesNotification>::Release,
        v5);
    else
      v7(
        v6,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IGlobalRudeWindowManagerPriv,IGlobalRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IDesktopVisibilityChangesNotification>::Release,
        v5);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
