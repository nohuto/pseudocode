/*
 * XREFs of ?GetIconAsStreamForItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x180216E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802164E8 (--$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAP.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::GetIconAsStreamForItem(
        CJumpViewExecuteHelper *this,
        struct IShellItem *a2,
        struct tagSIZE a3,
        int a4,
        unsigned int a5,
        struct IStream **a6)
{
  int IconAsStream; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IconAsStream = CJumpViewExecuteHelper::GetIconAsStreamImpl<IShellItem>((int)a2, a3.cx, a4, a5, a6);
  v7 = IconAsStream;
  if ( IconAsStream < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      182LL,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)(unsigned int)IconAsStream);
  return v7;
}
