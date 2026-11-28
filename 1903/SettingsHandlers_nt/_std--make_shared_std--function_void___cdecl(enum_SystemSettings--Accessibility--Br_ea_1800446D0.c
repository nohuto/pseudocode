/*
 * XREFs of _std::make_shared_std::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)__std::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)____::_1_::dtor$1 @ 0x1800446D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAA@XZ @ 0x18002522C (--1-$shared_ptr@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@.c)
 */

void __fastcall std::make_shared_std::function_void___cdecl_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long___std::function_void___cdecl_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::~shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>(*(_QWORD *)(a2 + 64));
  }
}
