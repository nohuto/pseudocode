/*
 * XREFs of ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x180099790
 * Callers:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x18000F644 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x1800996B8 (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ @ 0x180099864 (-Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18009A718 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18019A2F4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::EnsureReady(
        HANDLE *this,
        DWORD dwMilliseconds)
{
  int v4; // eax
  unsigned int v5; // edi
  void *v6; // rdx
  wil::details *v7; // rcx
  HANDLE Thread; // rax
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Initialize(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x368,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  else
  {
    if ( *((_DWORD *)this + 21) == SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
      goto LABEL_7;
    if ( *((_BYTE *)this + 81) )
      goto LABEL_8;
    v7 = (wil::details *)this[7];
    *((_BYTE *)this + 81) = 1;
    wil::details::ResetEvent(v7, v6);
    Thread = CreateThread(0LL, 0LL, lambda_07579e966cc2827f70049d382fdfee89_::_lambda_invoker_cdecl_, this, 0, 0LL);
    *((_BYTE *)this + 81) = Thread != 0LL;
    if ( Thread )
    {
      if ( Thread != (HANDLE)-1LL )
        CloseHandle(Thread);
LABEL_7:
      if ( !*((_BYTE *)this + 81) )
        return 0LL;
LABEL_8:
      if ( WaitForSingleObject(this[7], dwMilliseconds) )
        return 2147483658LL;
      return 0LL;
    }
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x386,
             (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
             v9);
  }
}
