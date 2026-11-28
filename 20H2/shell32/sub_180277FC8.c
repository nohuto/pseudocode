/*
 * XREFs of sub_180277FC8 @ 0x180277FC8
 * Callers:
 *     sub_180277810 @ 0x180277810 (sub_180277810.c)
 * Callees:
 *     sub_1802775BC @ 0x1802775BC (sub_1802775BC.c)
 *     sub_180277930 @ 0x180277930 (sub_180277930.c)
 *     sub_180277E78 @ 0x180277E78 (sub_180277E78.c)
 *     sub_180277F20 @ 0x180277F20 (sub_180277F20.c)
 *     sub_180278464 @ 0x180278464 (sub_180278464.c)
 *     sub_1802785A8 @ 0x1802785A8 (sub_1802785A8.c)
 *     sub_180278660 @ 0x180278660 (sub_180278660.c)
 *     sub_1802786AC @ 0x1802786AC (sub_1802786AC.c)
 */

HWND __fastcall sub_180277FC8(__int64 a1, HWND a2)
{
  HWND result; // rax
  HWND v5; // rsi
  HWND DlgItem; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx

  result = GetDlgItem(a2, 14176);
  v5 = result;
  if ( result )
  {
    DlgItem = GetDlgItem(a2, 14176);
    sub_180277930(a1, DlgItem);
    EnableWindow(v5, 1);
    if ( (unsigned int)sub_1802786AC(a1) )
      sub_1802785A8(a1);
    else
      sub_180277F20(v7, a2);
    if ( (unsigned int)sub_180278660(a1) )
      sub_1802775BC(a1, a2);
    else
      sub_180277E78(v8, a2);
    return (HWND)sub_180278464(a1, a2);
  }
  return result;
}
