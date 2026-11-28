/*
 * XREFs of ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@AEAPEAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1AEAPEAUIPrivilegedForegroundOperations@@@Z @ 0x1800BD004
 * Callers:
 *     _lambda_ff70f74070915e8cfc7d0f5db4d674e7_::operator() @ 0x1800BD2AC (_lambda_ff70f74070915e8cfc7d0f5db4d674e7_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0PEAUIPrivilegedForegroundOperations@@@Z @ 0x1800BD380 (-RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0PEAU.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ??0ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAA@XZ @ 0x1802C7C3C (--0ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBAXXZ @ 0x1802CC570 (-InternalAddRef@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBA.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1802CC5BC (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::ProxyModalWindow,HWND__ * &,HWND__ * &,IPrivilegedForegroundOperations * &>(
        ShellExperienceHelpers::Internal::ProxyModalWindow **result,
        HWND__ **<args_0>,
        HWND__ **<args_1>,
        IPrivilegedForegroundOperations **<args_2>)
{
  char *v8; // rax
  int v9; // ebx
  ShellExperienceHelpers::Internal::ProxyModalWindow *v10; // rax
  ShellExperienceHelpers::Internal::ProxyModalWindow *v11; // rdi
  Microsoft::WRL::Details::MakeAllocator<ShellExperienceHelpers::Internal::ProxyModalWindow> allocator; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h]
  char *v15; // [rsp+30h] [rbp-28h]
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow> object; // [rsp+60h] [rbp+8h] BYREF

  v14 = -2LL;
  *result = 0LL;
  v8 = (char *)operator new(0x78uLL, &std::nothrow);
  allocator.buffer_ = v8;
  object.ptr_ = (ShellExperienceHelpers::Internal::ProxyModalWindow *)v8;
  if ( v8 )
  {
    v15 = v8;
    ShellExperienceHelpers::Internal::ProxyModalWindow::ProxyModalWindow((ShellExperienceHelpers::Internal::ProxyModalWindow *)v8);
    v11 = v10;
    object.ptr_ = v10;
    allocator.buffer_ = 0LL;
    v9 = ShellExperienceHelpers::Internal::ProxyModalWindow::RuntimeClassInitialize(
           v10,
           *<args_0>,
           *<args_1>,
           *<args_2>);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalAddRef(&object);
      *result = v11;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&object);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> *)&allocator);
  return (unsigned int)v9;
}
