/*
 * XREFs of ??1?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x18015554C
 * Callers:
 *     __lambda_debac5d2ce5babf63d9cdf85d005e197_::operator()_::_1_::dtor$4 @ 0x1800E1AAE (__lambda_debac5d2ce5babf63d9cdf85d005e197_--operator()_--_1_--dtor$4.c)
 *     __lambda_9c18203234107a5c0baa162ee5bcbecf_::operator()_::_1_::dtor$4 @ 0x1801562E6 (__lambda_9c18203234107a5c0baa162ee5bcbecf_--operator()_--_1_--dtor$4.c)
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$0 @ 0x18015D118 (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::~ComPtr<CCachedLaunchUriRequest>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(a1);
}
