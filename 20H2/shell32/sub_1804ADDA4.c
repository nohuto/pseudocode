/*
 * XREFs of sub_1804ADDA4 @ 0x1804ADDA4
 * Callers:
 *     sub_1804AD274 @ 0x1804AD274 (sub_1804AD274.c)
 *     sub_1804AD870 @ 0x1804AD870 (sub_1804AD870.c)
 *     sub_1804ADFE0 @ 0x1804ADFE0 (sub_1804ADFE0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

int __fastcall sub_1804ADDA4(__int64 a1, int a2)
{
  char *v4; // rax

  v4 = (char *)sub_180040F50(0x14uLL);
  if ( v4 )
  {
    *(_DWORD *)v4 = a2;
    *(_OWORD *)(v4 + 4) = *(_OWORD *)(a1 + 72);
    LODWORD(v4) = PostMessageW(*(HWND *)(a1 + 24), 0x418u, *(unsigned int *)(a1 + 104), (LPARAM)v4);
  }
  return (int)v4;
}
