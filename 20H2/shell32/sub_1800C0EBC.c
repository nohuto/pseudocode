/*
 * XREFs of sub_1800C0EBC @ 0x1800C0EBC
 * Callers:
 *     sub_180078DD4 @ 0x180078DD4 (sub_180078DD4.c)
 * Callees:
 *     Shell_MergeMenus @ 0x180079870 (Shell_MergeMenus.c)
 */

int __fastcall sub_1800C0EBC(__int64 a1, __int64 a2, HMENU a3)
{
  __int64 v4; // rax
  HMENU v5; // rdi
  UINT v6; // ebx

  v4 = SHGetMenuFromID(a2, 32896LL);
  v5 = (HMENU)v4;
  if ( v4 )
  {
    v6 = SHMenuIndexFromID(v4, 32897LL);
    InsertMenuW(v5, v6, 0xC00u, 0LL, 0LL);
    if ( v6 != -1 )
      ++v6;
    LODWORD(v4) = Shell_MergeMenus(v5, a3, v6, 0, 0xFFFFFFFF, 2u);
  }
  return v4;
}
