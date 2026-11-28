/*
 * XREFs of _DesktopAppXActivator::InnerActivate_::_1_::dtor$1 @ 0x18018FA0C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopAppXActivator::InnerActivate_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::~ComPtr<ApplicationIdentityInfo>(
           (__int64 *)(a2 + 48),
           (volatile int *)a2);
}
