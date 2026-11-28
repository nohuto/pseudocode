/*
 * XREFs of _std::make_shared_HostedApplicationExperienceManager::HostedApplicationActivationContext__::_1_::dtor$1 @ 0x180134B2B
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x1801353E4 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::make_shared_HostedApplicationExperienceManager::HostedApplicationActivationContext__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
