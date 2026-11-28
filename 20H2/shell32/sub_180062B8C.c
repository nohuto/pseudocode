/*
 * XREFs of sub_180062B8C @ 0x180062B8C
 * Callers:
 *     sub_180062B34 @ 0x180062B34 (sub_180062B34.c)
 *     sub_1800961A0 @ 0x1800961A0 (sub_1800961A0.c)
 *     sub_1801BDBF8 @ 0x1801BDBF8 (sub_1801BDBF8.c)
 *     sub_1801BFC00 @ 0x1801BFC00 (sub_1801BFC00.c)
 *     sub_1801E36C8 @ 0x1801E36C8 (sub_1801E36C8.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_18030205C @ 0x18030205C (sub_18030205C.c)
 *     sub_180302440 @ 0x180302440 (sub_180302440.c)
 *     sub_18038FADC @ 0x18038FADC (sub_18038FADC.c)
 *     sub_180393C90 @ 0x180393C90 (sub_180393C90.c)
 *     sub_1803F1200 @ 0x1803F1200 (sub_1803F1200.c)
 *     sub_1803F72A4 @ 0x1803F72A4 (sub_1803F72A4.c)
 *     sub_1803FB0C0 @ 0x1803FB0C0 (sub_1803FB0C0.c)
 *     sub_1803FBFE0 @ 0x1803FBFE0 (sub_1803FBFE0.c)
 *     sub_1804635C0 @ 0x1804635C0 (sub_1804635C0.c)
 *     sub_180465FF0 @ 0x180465FF0 (sub_180465FF0.c)
 *     sub_1804672A8 @ 0x1804672A8 (sub_1804672A8.c)
 *     sub_18046CC08 @ 0x18046CC08 (sub_18046CC08.c)
 *     sub_18046CD98 @ 0x18046CD98 (sub_18046CD98.c)
 *     sub_1805025F8 @ 0x1805025F8 (sub_1805025F8.c)
 *     sub_180587290 @ 0x180587290 (sub_180587290.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180062B8C(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
