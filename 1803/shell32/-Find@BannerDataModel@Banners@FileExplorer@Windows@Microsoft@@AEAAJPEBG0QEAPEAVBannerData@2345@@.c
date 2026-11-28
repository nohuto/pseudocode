/*
 * XREFs of ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x180018BA4
 * Callers:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x180018C74 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 * Callees:
 *     ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x180018A6C (-FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x1804D6A14 (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **const a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v8; // rcx
  RTL_SRWLOCK *v9; // rdi
  Microsoft::Windows::FileExplorer::Banners::BannerData **v10; // rbx
  Microsoft::Windows::FileExplorer::Banners::BannerData **v11; // rbp
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v15; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a4 = 0LL;
  v9 = (RTL_SRWLOCK *)(((unsigned __int64)this + 96) & -(__int64)(TryAcquireSRWLockShared((PSRWLOCK)this + 12) != 0));
  if ( !v9 )
  {
    v12 = -2147483638;
    v13 = 797LL;
    goto LABEL_6;
  }
  v10 = (Microsoft::Windows::FileExplorer::Banners::BannerData **)*((_QWORD *)this + 1);
  v11 = &v10[*((_QWORD *)this + 2)];
  while ( v10 != v11 )
  {
    if ( Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
           *v10,
           *((struct ISyncRootManager **)this + 9),
           a2,
           a3) )
    {
      *a4 = *v10;
      break;
    }
    ++v10;
  }
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FireUniqueOpportunityEventForBanners(
    v8,
    *((struct ISyncRootManager **)this + 9),
    a2,
    a3,
    *a4 != 0LL);
  if ( !*a4 )
  {
    v12 = -2147023728;
    v13 = 809LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)v12,
      v15);
    goto LABEL_7;
  }
  v12 = 0;
LABEL_7:
  if ( v9 )
    ReleaseSRWLockShared(v9);
  return v12;
}
