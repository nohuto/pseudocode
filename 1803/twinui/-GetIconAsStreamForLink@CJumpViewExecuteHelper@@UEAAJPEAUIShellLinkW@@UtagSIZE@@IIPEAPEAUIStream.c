/*
 * XREFs of ?GetIconAsStreamForLink@CJumpViewExecuteHelper@@UEAAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x180216E80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802165AC (--$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPE.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::GetIconAsStreamForLink(
        CJumpViewExecuteHelper *this,
        struct IShellLinkW *a2,
        struct tagSIZE a3,
        int a4,
        unsigned int a5,
        struct IStream **a6)
{
  int IconAsStream; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IconAsStream = CJumpViewExecuteHelper::GetIconAsStreamImpl<IShellLinkW>((int)a2, a3.cx, a4, a5, a6);
  v7 = IconAsStream;
  if ( IconAsStream < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      192LL,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)(unsigned int)IconAsStream);
  return v7;
}
