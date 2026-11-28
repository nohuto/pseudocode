/*
 * XREFs of CGlobalRudeWindowManager::ForEachWindow__lambda_9f0fe283dc04705d5db8f0bd7794bdf8___ @ 0x18009DB14
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180075020 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGlobalRudeWindowManager::ForEachWindow__lambda_9f0fe283dc04705d5db8f0bd7794bdf8___(
        const CGlobalRudeWindowManager::RecalculateRudeWindowState::__l12::<lambda_9f0fe283dc04705d5db8f0bd7794bdf8> *callback,
        __int64 a2)
{
  IRudeWindowWin32Functions *ptr; // rbx
  unsigned int v4; // edi
  Microsoft::WRL::ComPtr<IRudeWindowWin32Functions> win32; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v7; // [rsp+50h] [rbp+18h] BYREF

  win32.ptr_ = (IRudeWindowWin32Functions *)callback[20].__this;
  ptr = win32.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&win32);
  v7.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)ptr;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v7);
  v4 = ptr->EnumWindows(
         ptr,
         (int (__fastcall *)(HWND__ *, __int64))EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_9f0fe283dc04705d5db8f0bd7794bdf8_>,
         a2);
  ptr->Release(ptr);
  if ( ptr )
    ptr->Release(ptr);
  return v4;
}
