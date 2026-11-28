/*
 * XREFs of CGlobalRudeWindowManager::ForEachWindow__lambda_8fda44886fd2153a186b4a4a7446e511___ @ 0x180026CD0
 * Callers:
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x180026B50 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGlobalRudeWindowManager::ForEachWindow__lambda_8fda44886fd2153a186b4a4a7446e511___(
        const CGlobalRudeWindowManager::PerformDelayedInitialization::__l3::<lambda_8fda44886fd2153a186b4a4a7446e511> *callback,
        __int64 a2)
{
  IRudeWindowWin32Functions *ptr; // rbx
  unsigned int v4; // edi
  Microsoft::WRL::ComPtr<IRudeWindowWin32Functions> win32; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v7; // [rsp+50h] [rbp+18h] BYREF

  win32.ptr_ = (IRudeWindowWin32Functions *)callback[33].monitorRects;
  ptr = win32.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&win32);
  v7.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)ptr;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v7);
  v4 = ptr->EnumWindows(
         ptr,
         (int (__fastcall *)(HWND__ *, __int64))EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_8fda44886fd2153a186b4a4a7446e511_>,
         a2);
  ptr->Release(ptr);
  if ( ptr )
    ptr->Release(ptr);
  return v4;
}
