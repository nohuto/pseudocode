/*
 * XREFs of _std::make_shared_SystemSettings::Accessibility::BrailleNotificationTimeoutSettings__::_1_::dtor$1 @ 0x1800240AA
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAA@XZ @ 0x18002522C (--1-$shared_ptr@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@.c)
 */

__int64 __fastcall std::make_shared_SystemSettings::Accessibility::BrailleNotificationTimeoutSettings__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::~shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
