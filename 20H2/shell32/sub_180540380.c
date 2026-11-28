/*
 * XREFs of sub_180540380 @ 0x180540380
 * Callers:
 *     sub_18054DE40 @ 0x18054DE40 (sub_18054DE40.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180540380(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  if ( (*(_DWORD *)(a1 + 368) & 0x2000) != 0 || !a3 || (*(_BYTE *)(a3 + 16) & 1) != 0 )
    return -1;
  else
    return sub_18053E310(*(_QWORD *)(a3 + 24), *(IShellFolder **)(a1 + 216), a4);
}
