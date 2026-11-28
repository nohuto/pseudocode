/*
 * XREFs of ??$Make@VAddVoicesAction@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAddVoicesAction@Speech@SystemSettings@@@12@XZ @ 0x1800CBB68
 * Callers:
 *     ?CreateInstance@AddVoicesAction@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800CA480 (-CreateInstance@AddVoicesAction@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUI.c)
 * Callees:
 *     ??0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ @ 0x1800CA520 (--0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Speech::AddVoicesAction **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Speech::AddVoicesAction,>(
        SystemSettings::Speech::AddVoicesAction **a1)
{
  SystemSettings::Speech::AddVoicesAction *v2; // rax
  SystemSettings::Speech::AddVoicesAction *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Speech::AddVoicesAction *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Speech::AddVoicesAction::AddVoicesAction(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Speech::AddVoicesAction *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
