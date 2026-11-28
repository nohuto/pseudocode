/*
 * XREFs of ?GetIconAsStreamForLink@CJumpViewExecuteHelper@@UEAAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802863B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x180285AB0 (--$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPE.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::GetIconAsStreamForLink(
        CJumpViewExecuteHelper *this,
        struct IShellLinkW *a2,
        struct tagSIZE a3,
        unsigned int a4,
        unsigned int a5,
        struct IStream **a6)
{
  int IconAsStream; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IconAsStream = CJumpViewExecuteHelper::GetIconAsStreamImpl<IShellLinkW>((__int64)a2, *(_QWORD *)&a3, a4, a5, a6);
  v7 = IconAsStream;
  if ( IconAsStream < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)(unsigned int)IconAsStream);
  return v7;
}
