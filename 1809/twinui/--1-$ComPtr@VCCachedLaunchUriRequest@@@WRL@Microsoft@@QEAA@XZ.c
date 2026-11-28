/*
 * XREFs of ??1?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x1801365E0
 * Callers:
 *     __lambda_7a6b7cfaa718d431becb846badcd0c1d_::operator()_::_1_::dtor$4 @ 0x18013767A (__lambda_7a6b7cfaa718d431becb846badcd0c1d_--operator()_--_1_--dtor$4.c)
 *     __lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::operator()_::_1_::dtor$4 @ 0x180137AA0 (__lambda_a55b1e06a9f108fa66b456d9d7d14cfc_--operator()_--_1_--dtor$4.c)
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$0 @ 0x18013F6C8 (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::~ComPtr<CCachedLaunchUriRequest>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(a1);
}
