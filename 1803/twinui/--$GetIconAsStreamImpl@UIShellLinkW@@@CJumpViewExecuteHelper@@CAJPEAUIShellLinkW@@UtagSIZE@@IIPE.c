/*
 * XREFs of ??$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802165AC
 * Callers:
 *     ?GetIconAsStreamForLink@CJumpViewExecuteHelper@@UEAAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x180216E80 (-GetIconAsStreamForLink@CJumpViewExecuteHelper@@UEAAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x180217224 (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 *     TileIconLoader::GetIconAsStreamImpl_IShellLinkW_ @ 0x1803B4BE8 (TileIconLoader--GetIconAsStreamImpl_IShellLinkW_.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::GetIconAsStreamImpl<IShellLinkW>(int a1, int a2, int a3, int a4, _QWORD *a5)
{
  int v9; // eax
  unsigned int v10; // edi
  int IconAsStreamImpl_IShellLinkW; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a5 = 0LL;
  v9 = CJumpViewExecuteHelper::ValidateClientIdentity();
  v10 = v9;
  if ( v9 >= 0 )
  {
    IconAsStreamImpl_IShellLinkW = TileIconLoader::GetIconAsStreamImpl_IShellLinkW_(
                                     a1,
                                     a2,
                                     a3,
                                     a4 & 0xFFFFFFF6 | 8,
                                     (__int64)a5);
    v13 = IconAsStreamImpl_IShellLinkW;
    if ( IconAsStreamImpl_IShellLinkW < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        818LL,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)IconAsStreamImpl_IShellLinkW);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        172LL,
        (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
        (const char *)v13);
    }
    return v13;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      157LL,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
}
