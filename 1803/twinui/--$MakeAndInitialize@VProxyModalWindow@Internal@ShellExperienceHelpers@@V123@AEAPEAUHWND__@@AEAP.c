/*
 * XREFs of ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1@Z @ 0x18023B238
 * Callers:
 *     _lambda_a72e40c3b62a9566694cdca9c19318e7_::operator() @ 0x18023E054 (_lambda_a72e40c3b62a9566694cdca9c19318e7_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAA@XZ @ 0x18023D020 (--0ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBAXXZ @ 0x180241350 (-InternalAddRef@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBA.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1802413D4 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 *     ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0@Z @ 0x180243C04 (-RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::ProxyModalWindow,HWND__ * &,HWND__ * &>(
        ShellExperienceHelpers::Internal::ProxyModalWindow **a1,
        HWND *a2,
        HWND *a3)
{
  ShellExperienceHelpers::Internal::ProxyModalWindow *v6; // rax
  int v7; // ebx
  ShellExperienceHelpers::Internal::ProxyModalWindow *v8; // rdi
  ShellExperienceHelpers::Internal::ProxyModalWindow *v10; // [rsp+50h] [rbp+8h] BYREF
  ShellExperienceHelpers::Internal::ProxyModalWindow *v11; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v11 = 0LL;
  v6 = (ShellExperienceHelpers::Internal::ProxyModalWindow *)operator new(
                                                               0x68uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  v11 = v6;
  v10 = v6;
  if ( v6 )
  {
    v8 = (ShellExperienceHelpers::Internal::ProxyModalWindow *)ShellExperienceHelpers::Internal::ProxyModalWindow::ProxyModalWindow(v6);
    v10 = v8;
    v11 = 0LL;
    v7 = ShellExperienceHelpers::Internal::ProxyModalWindow::RuntimeClassInitialize(v8, *a2, *a3);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalAddRef(&v10);
      *a1 = v8;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
