/*
 * XREFs of ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z @ 0x1805808CC
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1805819D8 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z @ 0x18057E7A4 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4Scena.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z @ 0x180580B68 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
        int *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        const WCHAR *a5)
{
  __int64 v7; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v8; // rcx
  bool v9; // r9
  struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *v10; // rdi
  int v11; // ebx
  __int64 v12; // rdx
  int v14; // eax
  __int64 v15; // rbx
  __time64_t v16; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v7 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find((__int64)a1, a2, a5);
  v10 = (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)v7;
  if ( !v7 )
  {
    v11 = -2147418113;
    v12 = 1284LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  if ( a4 )
  {
    v14 = *a1;
  }
  else
  {
    v15 = *(_QWORD *)(v7 + 32);
    v16 = _time64(0LL);
    v14 = *((_DWORD *)v10 + 10) + (int)_o__difftime64(v16, v15);
  }
  *((_DWORD *)v10 + 10) = v14;
  v11 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(v8, v10, 1, v9);
  if ( v11 < 0 )
  {
    v12 = 1286LL;
    goto LABEL_3;
  }
  return 0LL;
}
