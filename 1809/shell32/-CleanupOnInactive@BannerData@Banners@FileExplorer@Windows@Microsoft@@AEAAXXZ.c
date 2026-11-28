/*
 * XREFs of ?CleanupOnInactive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x180550238
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ca422e547605ccec73995826d287798f___::Run @ 0x180552F50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ca422e547605ccec73995826d287798f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::CleanupOnInactive(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  signed __int32 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  _InterlockedCompareExchange(&v2, 1, *((_DWORD *)this + 68));
  if ( v2 == 1 )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 29);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 28);
  }
}
