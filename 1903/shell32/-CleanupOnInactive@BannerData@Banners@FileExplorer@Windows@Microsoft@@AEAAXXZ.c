/*
 * XREFs of ?CleanupOnInactive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x180553A04
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_547d04e344669f4ee7675662a4d743be___::Run @ 0x180118DD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_547d04e344669f4ee7675662a4d743be___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::CleanupOnInactive(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  signed __int32 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  _InterlockedCompareExchange(&v2, 1, *((_DWORD *)this + 65));
  if ( v2 == 1 )
  {
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 31);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 30);
  }
}
