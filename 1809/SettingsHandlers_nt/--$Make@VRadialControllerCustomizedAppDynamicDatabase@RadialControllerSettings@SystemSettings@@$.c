/*
 * XREFs of ??$Make@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801EB168
 * Callers:
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x1801ECEA4 (-CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSett.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@UISettingsDatabase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18010973C (--0-$RuntimeClass@UISettingsDatabase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase,>(
        _QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x30uLL);
    Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>(v3);
    *v3 = &SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
    v3[1] = &SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v3[4] = 0LL;
    *((_DWORD *)v3 + 10) = -1;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
