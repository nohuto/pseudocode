/*
 * XREFs of _DesktopAppXActivator::InnerActivate_::_1_::dtor$0 @ 0x180170FC2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopAppXActivator::InnerActivate_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::~ComPtr<ApplicationIdentityInfo>(
           (__int64 *)(a2 + 48),
           (volatile int *)a2);
}
