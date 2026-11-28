/*
 * XREFs of ??$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x180285AB0
 * Callers:
 *     ?GetIconAsStreamForLink@CJumpViewExecuteHelper@@UEAAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802863B0 (-GetIconAsStreamForLink@CJumpViewExecuteHelper@@UEAAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1802867A8 (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 *     ?GetIconAsStream@TileIconLoader@@YAJPEAUIShellLinkW@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Internal@Windows@@W4GetIconOptions@5678@PEAPEAUIStream@@@Z @ 0x1803FABD0 (-GetIconAsStream@TileIconLoader@@YAJPEAUIShellLinkW@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Int.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::GetIconAsStreamImpl<IShellLinkW>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        _QWORD *a5)
{
  int v9; // eax
  unsigned int v10; // edi
  int IconAsStream; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a5 = 0LL;
  v9 = CJumpViewExecuteHelper::ValidateClientIdentity();
  v10 = v9;
  if ( v9 >= 0 )
  {
    IconAsStream = TileIconLoader::GetIconAsStream(a1, a2, a3, a4 & 0xFFFFFFF6 | 8, a5);
    v13 = IconAsStream;
    if ( IconAsStream < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC,
        (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
        (const char *)(unsigned int)IconAsStream);
    return v13;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
}
