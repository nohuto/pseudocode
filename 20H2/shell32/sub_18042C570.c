/*
 * XREFs of sub_18042C570 @ 0x18042C570
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C256C @ 0x1800C256C (sub_1800C256C.c)
 *     sub_1804312BC @ 0x1804312BC (sub_1804312BC.c)
 */

__int64 __fastcall sub_18042C570(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // esi
  int v6; // eax
  int v7; // r14d
  __int16 v8; // ax
  int v9; // ebx

  *a3 = 0;
  v5 = -2147467259;
  v6 = sub_1804312BC(a1 - 72);
  v7 = v6;
  if ( v6 != -1 )
  {
    v5 = 0;
    v8 = SendMessageW(*(HWND *)(a1 + 768), 0x102Cu, v6, 61443LL);
    v9 = sub_1800C256C(a1 - 72, v8);
    if ( v7 == (unsigned int)SendMessageW(*(HWND *)(a1 + 768), 0x1042u, 0LL, 0LL) )
      v9 |= 4u;
    *a3 = v9;
  }
  return v5;
}
