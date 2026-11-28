/*
 * XREFs of ??1?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x180155400
 * Callers:
 *     __lambda_debac5d2ce5babf63d9cdf85d005e197_::operator()_::_1_::dtor$4 @ 0x1800DB406 (__lambda_debac5d2ce5babf63d9cdf85d005e197_--operator()_--_1_--dtor$4.c)
 *     __lambda_9c18203234107a5c0baa162ee5bcbecf_::operator()_::_1_::dtor$4 @ 0x180156746 (__lambda_9c18203234107a5c0baa162ee5bcbecf_--operator()_--_1_--dtor$4.c)
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$0 @ 0x18015DA26 (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::~ComPtr<CCachedLaunchUriRequest>(
        Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> *this)
{
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(this);
}
