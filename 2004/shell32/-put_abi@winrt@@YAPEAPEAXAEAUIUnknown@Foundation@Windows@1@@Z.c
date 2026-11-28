/*
 * XREFs of ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1801E07B4
 * Callers:
 *     ??$ActivateInstance@UFolderLauncherOptions@System@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUFolderLauncherOptions@System@23@XZ @ 0x18011E7DC (--$ActivateInstance@UFolderLauncherOptions@System@Windows@winrt@@@IActivationFactory@Foundation@.c)
 *     ??$wait_get@U?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIStorageItem@Storage@Windows@1@AEBU?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@41@@Z @ 0x18011F234 (--$wait_get@U-$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@.c)
 *     ??$wait_get@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AUStorageFolder@Storage@Windows@1@AEBU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@41@@Z @ 0x18011F338 (--$wait_get@U-$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801BB2CC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 */

void **__fastcall winrt::put_abi(winrt *this, struct IUnknown *a2)
{
  if ( *(_QWORD *)this )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)this);
  return (void **)this;
}
