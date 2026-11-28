/*
 * XREFs of sub_18042B7C0 @ 0x18042B7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801B4E2C @ 0x1801B4E2C (sub_1801B4E2C.c)
 *     sub_1804312BC @ 0x1804312BC (sub_1804312BC.c)
 */

__int64 __fastcall sub_18042B7C0(__int64 a1)
{
  int v2; // eax
  HWND v3; // rdi
  int v4; // esi
  int i; // ebx
  int v6; // r8d

  v2 = sub_1804312BC(a1 - 72);
  v3 = *(HWND *)(a1 + 768);
  v4 = v2;
  for ( i = SendMessageW(v3, 0x1004u, 0LL, 0LL); --i >= 0; sub_1801B4E2C(v3, i, v6) )
  {
    v6 = 0;
    if ( i == v4 )
      v6 = 8;
  }
  return 0LL;
}
