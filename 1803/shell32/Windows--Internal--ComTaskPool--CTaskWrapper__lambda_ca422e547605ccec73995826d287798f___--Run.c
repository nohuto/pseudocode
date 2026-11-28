/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ca422e547605ccec73995826d287798f___::Run @ 0x1804D79D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CleanupOnInactive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1804D3EEC (-CleanupOnInactive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1804D7A28 (-SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICAT.c)
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1804D851C (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ca422e547605ccec73995826d287798f___::Run(
        __int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Microsoft::Windows::FileExplorer::Banners::BannerData::SendNotificationTask(
         *(_QWORD *)(a1 + 16),
         *(unsigned int *)(a1 + 24));
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22D,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v2);
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(
          *(_QWORD *)(a1 + 16),
          0LL,
          *(unsigned int *)(a1 + 24)) )
    Microsoft::Windows::FileExplorer::Banners::BannerData::CleanupOnInactive(*(Microsoft::Windows::FileExplorer::Banners::BannerData **)(a1 + 16));
}
