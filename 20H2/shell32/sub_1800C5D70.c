/*
 * XREFs of sub_1800C5D70 @ 0x1800C5D70
 * Callers:
 *     sub_180066130 @ 0x180066130 (sub_180066130.c)
 * Callees:
 *     sub_180069338 @ 0x180069338 (sub_180069338.c)
 *     sub_180069370 @ 0x180069370 (sub_180069370.c)
 *     sub_18006B514 @ 0x18006B514 (sub_18006B514.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C5700 @ 0x1800C5700 (sub_1800C5700.c)
 *     sub_1800CA620 @ 0x1800CA620 (sub_1800CA620.c)
 *     sub_1801283F8 @ 0x1801283F8 (sub_1801283F8.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C5D70(__int64 a1, __int64 a2, const WCHAR *a3)
{
  __int64 result; // rax
  int v7; // eax
  int v8; // esi
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 != 31 )
  {
    if ( a2 )
      goto LABEL_3;
    if ( !a3
      || StrCmpICW(a3, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline")
      && StrCmpICW(a3, L"ShellState") )
    {
      goto LABEL_4;
    }
  }
  sub_1800CA620(a1);
  sub_1800C5700(a1);
LABEL_3:
  if ( ((a2 - 42) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v7 = sub_1801283F8(a1);
    v8 = v7;
    if ( v7 < 0 )
      sub_18006CA9C((int)retaddr, 3694, (int)"shell\\shell32\\listviewhost.cpp", v7);
    if ( v8 < 0 )
      sub_1801E13B8(retaddr, 1200LL, "shell\\shell32\\listviewhost.cpp");
  }
LABEL_4:
  result = *(unsigned int *)(a1 + 1000);
  if ( (result & 0x20) != 0 && (a2 == 13 || a2 == 24) && (result & 4) != 0 )
  {
    sub_180069370((__int64)v9, a1 + 136, 0);
    sub_18006B514(a1);
    return sub_180069338((__int64)v9);
  }
  return result;
}
