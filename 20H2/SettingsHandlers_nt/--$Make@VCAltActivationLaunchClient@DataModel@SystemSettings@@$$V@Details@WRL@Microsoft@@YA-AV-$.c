/*
 * XREFs of ??$Make@VCAltActivationLaunchClient@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAltActivationLaunchClient@DataModel@SystemSettings@@@12@XZ @ 0x18008C304
 * Callers:
 *     ?CreateInstance@CAltActivationLaunchClient@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180080BC0 (-CreateInstance@CAltActivationLaunchClient@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ @ 0x180089138 (--0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
WCHAR **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAltActivationLaunchClient,>(WCHAR **a1)
{
  WCHAR *v2; // rax
  WCHAR *v3; // rdi

  *a1 = 0LL;
  v2 = (WCHAR *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient(v2);
    if ( *a1 )
      (*(void (__fastcall **)(WCHAR *, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
