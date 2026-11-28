/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180128770
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180154F50 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?ExecuteImeModule@CIMECommonLogic@@QEAAJPEAUHWND__@@PEBG1PEAPEAX@Z @ 0x180165084 (-ExecuteImeModule@CIMECommonLogic@@QEAAJPEAUHWND__@@PEBG1PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18001E480 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001E4E0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x18012F47C (--0CLauncherUIMode@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
        CLauncherUIMode **a1,
        int *a2)
{
  unsigned int v4; // edi
  void *v5; // rax
  CLauncherUIMode *v6; // rax
  int v7; // ecx
  CLauncherUIMode *v8; // rbx
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  CLauncherUIMode *v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v5 = operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( v5 )
  {
    v6 = CLauncherUIMode::CLauncherUIMode((CLauncherUIMode *)v5);
    v7 = *a2;
    v8 = v6;
    v11 = v6;
    v10 = 0LL;
    *((_DWORD *)v6 + 39) = v7;
    *((_DWORD *)v6 + 38) = 0;
    (*(void (__fastcall **)(CLauncherUIMode *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v8;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v11);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v10);
  return v4;
}
