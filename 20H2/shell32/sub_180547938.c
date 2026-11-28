/*
 * XREFs of sub_180547938 @ 0x180547938
 * Callers:
 *     sub_18053C968 @ 0x18053C968 (sub_18053C968.c)
 *     sub_1805482C8 @ 0x1805482C8 (sub_1805482C8.c)
 *     sub_1805488B0 @ 0x1805488B0 (sub_1805488B0.c)
 *     sub_180548D48 @ 0x180548D48 (sub_180548D48.c)
 *     sub_180549480 @ 0x180549480 (sub_180549480.c)
 * Callees:
 *     sub_1800AD43C @ 0x1800AD43C (sub_1800AD43C.c)
 *     sub_18053CAF8 @ 0x18053CAF8 (sub_18053CAF8.c)
 */

BOOL __fastcall sub_180547938(__int64 a1, int a2, unsigned __int16 a3, unsigned __int16 a4)
{
  WPARAM v4; // rdi
  HWND v8; // rcx
  BOOL result; // eax

  v4 = a2;
  if ( a2 != -1 )
  {
    sub_18053CAF8(*(_QWORD *)(a1 + 40), 2u);
    sub_1800AD43C(*(_QWORD *)(a1 + 40), a1);
    v8 = *(HWND *)(*(_QWORD *)(a1 + 40) + 272LL);
    if ( v8 )
      v8 = (HWND)*((_QWORD *)v8 + 4);
    if ( !v8 )
      v8 = *(HWND *)(a1 + 16);
    return PostMessageW(v8, Msg, v4, a3 | ((unsigned __int64)a4 << 16));
  }
  return result;
}
