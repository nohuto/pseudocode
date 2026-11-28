/*
 * XREFs of sub_180386AC0 @ 0x180386AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_1803782CC @ 0x1803782CC (sub_1803782CC.c)
 */

__int64 (__fastcall *__fastcall sub_180386AC0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6))(__int64, _QWORD, __int64, __int64)
{
  __int64 v6; // rbx
  HWND DlgItem; // rax
  int v12; // eax

  v6 = 0LL;
  if ( a6 )
  {
    if ( a2 != 769 )
      return sub_1800C5678(a1, a2, a3, a4);
    DlgItem = GetDlgItem(*(HWND *)(a6 + 16), 13156);
    if ( !DlgItem )
      return sub_1800C5678(a1, a2, a3, a4);
    v12 = SendMessageW(DlgItem, 0xB0u, 0LL, 0LL);
    if ( (_WORD)v12 != HIWORD(v12) || (int)sub_1803782CC(a6) < 0 )
      return sub_1800C5678(a1, a2, a3, a4);
  }
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v6;
}
