/*
 * XREFs of sub_18053B228 @ 0x18053B228
 * Callers:
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 *     sub_18053AFA0 @ 0x18053AFA0 (sub_18053AFA0.c)
 *     sub_18053C1B8 @ 0x18053C1B8 (sub_18053C1B8.c)
 *     sub_18053C4EC @ 0x18053C4EC (sub_18053C4EC.c)
 *     sub_180547634 @ 0x180547634 (sub_180547634.c)
 *     sub_180548FA0 @ 0x180548FA0 (sub_180548FA0.c)
 *     sub_18054EC10 @ 0x18054EC10 (sub_18054EC10.c)
 *     sub_180552138 @ 0x180552138 (sub_180552138.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18053B228(__int64 a1)
{
  __int64 v1; // rax
  HWND v2; // rcx

  v1 = a1;
  v2 = *(HWND *)(a1 + 8);
  if ( v2 )
  {
    LOBYTE(v1) = *(_DWORD *)(v1 + 520) & 0x11;
    if ( (_BYTE)v1 == 16 )
      LOBYTE(v1) = (unsigned __int8)SetCapture(v2);
  }
  return v1;
}
