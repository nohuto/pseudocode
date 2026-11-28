/*
 * XREFs of ?CleanupOnInactive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18057E6C0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_24acb74f4d409f0c5ee84feeb4e32dec___::Run @ 0x18012BC60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_24acb74f4d409f0c5ee84feeb4e32dec___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::CleanupOnInactive(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  signed __int32 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  _InterlockedCompareExchange(&v2, 1, *((_DWORD *)this + 65));
  if ( v2 == 1 )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 31);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 30);
  }
}
