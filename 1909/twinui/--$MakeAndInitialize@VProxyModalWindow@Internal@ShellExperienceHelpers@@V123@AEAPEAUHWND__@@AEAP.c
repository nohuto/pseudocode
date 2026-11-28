/*
 * XREFs of ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@AEAPEAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1AEAPEAUIPrivilegedForegroundOperations@@@Z @ 0x1800C1854
 * Callers:
 *     _lambda_ff70f74070915e8cfc7d0f5db4d674e7_::operator() @ 0x1800C1AE8 (_lambda_ff70f74070915e8cfc7d0f5db4d674e7_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0PEAUIPrivilegedForegroundOperations@@@Z @ 0x1800C1BB0 (-RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0PEAU.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C4364 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ??0ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAA@XZ @ 0x1802C6B44 (--0ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBAXXZ @ 0x1802CB4F0 (-InternalAddRef@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBA.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1802CB53C (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::ProxyModalWindow,HWND__ * &,HWND__ * &,IPrivilegedForegroundOperations * &>(
        ShellExperienceHelpers::Internal::ProxyModalWindow **a1,
        HWND *a2,
        HWND *a3,
        struct IPrivilegedForegroundOperations **a4)
{
  ShellExperienceHelpers::Internal::ProxyModalWindow *v8; // rax
  int v9; // ebx
  ShellExperienceHelpers::Internal::ProxyModalWindow *v10; // rdi
  _QWORD v12[7]; // [rsp+20h] [rbp-38h] BYREF
  ShellExperienceHelpers::Internal::ProxyModalWindow *v13; // [rsp+60h] [rbp+8h] BYREF

  v12[1] = -2LL;
  *a1 = 0LL;
  v8 = (ShellExperienceHelpers::Internal::ProxyModalWindow *)operator new(
                                                               0x78uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  v12[0] = v8;
  v13 = v8;
  if ( v8 )
  {
    v12[2] = v8;
    v10 = (ShellExperienceHelpers::Internal::ProxyModalWindow *)ShellExperienceHelpers::Internal::ProxyModalWindow::ProxyModalWindow(v8);
    v13 = v10;
    v12[0] = 0LL;
    v9 = ShellExperienceHelpers::Internal::ProxyModalWindow::RuntimeClassInitialize(v10, *a2, *a3, *a4);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalAddRef(&v13);
      *a1 = v10;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&v13);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(v12);
  return (unsigned int)v9;
}
