/*
 * XREFs of ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x180238D38
 * Callers:
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x180239168 (-_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x180240984 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 *     ?_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180240F6C (-_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800108C0 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_IsWindowAmbiguousForMonitorMapping@CImmersiveHotkeyNotification@@CA_NPEAUHWND__@@@Z @ 0x18024084C (-_IsWindowAmbiguousForMonitorMapping@CImmersiveHotkeyNotification@@CA_NPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(
        CImmersiveHotkeyNotification *this,
        struct IImmersiveMonitor **a2,
        HWND *a3)
{
  __int64 v6; // rbx
  int v7; // ebx
  __int64 v8; // rbx
  HWND ForegroundWindow; // rax
  HWND v10; // rbx
  int v11; // eax
  __int64 v12; // rcx
  int v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF

  *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v16 = 0LL;
  v6 = *((_QWORD *)this + 24);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  if ( (*(int (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v14, &v16) >= 0 && v14 == 1 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor **))(*(_QWORD *)v16 + 232LL))(v16, a2);
    if ( v7 < 0 )
      goto LABEL_22;
    if ( a3 )
    {
      v15 = 0LL;
      v8 = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
             v8,
             0LL,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &v15);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v15 + 32LL))(v15, a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
  }
  else
  {
    ForegroundWindow = GetForegroundWindow();
    v10 = ForegroundWindow;
    if ( a3 )
      *a3 = ForegroundWindow;
    if ( CImmersiveHotkeyNotification::_IsWindowAmbiguousForMonitorMapping(ForegroundWindow) )
    {
      v12 = *((_QWORD *)this + 25);
      if ( v12 && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, &v15) >= 0 && (_DWORD)v15 )
        v11 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveMonitor **))this + 25))(
                *((_QWORD *)this + 25),
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                a2);
      else
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, GUID *, struct IImmersiveMonitor **))(**((_QWORD **)this + 22) + 72LL))(
                *((_QWORD *)this + 22),
                0LL,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                a2);
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, HWND, GUID *, GUID *, struct IImmersiveMonitor **))(**((_QWORD **)this + 22)
                                                                                                 + 88LL))(
              *((_QWORD *)this + 22),
              v10,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              a2);
    }
    v7 = v11;
  }
  if ( v7 >= 0 )
    Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 25, (__int64)*a2);
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  return (unsigned int)v7;
}
