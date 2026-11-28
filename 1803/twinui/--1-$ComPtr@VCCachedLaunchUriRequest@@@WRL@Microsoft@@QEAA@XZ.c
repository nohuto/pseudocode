/*
 * XREFs of ??1?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DE234
 * Callers:
 *     __lambda_6c6fab630877b1a2756bb77cdf77bbc2_::operator()_::_1_::dtor$4 @ 0x1800DEF2A (__lambda_6c6fab630877b1a2756bb77cdf77bbc2_--operator()_--_1_--dtor$4.c)
 *     __lambda_f3585c8326dcb6aa8e65e8461017a343_::operator()_::_1_::dtor$4 @ 0x1800DFC38 (__lambda_f3585c8326dcb6aa8e65e8461017a343_--operator()_--_1_--dtor$4.c)
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$0 @ 0x1800E63C4 (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::~ComPtr<CCachedLaunchUriRequest>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(a1);
}
