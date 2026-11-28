/*
 * XREFs of sub_180251170 @ 0x180251170
 * Callers:
 *     SHDoDragDrop @ 0x180255430 (SHDoDragDrop.c)
 * Callees:
 *     sub_180077F88 @ 0x180077F88 (sub_180077F88.c)
 *     sub_180219790 @ 0x180219790 (sub_180219790.c)
 *     sub_180250B48 @ 0x180250B48 (sub_180250B48.c)
 *     sub_1802526C8 @ 0x1802526C8 (sub_1802526C8.c)
 *     sub_180253838 @ 0x180253838 (sub_180253838.c)
 *     sub_180253F1C @ 0x180253F1C (sub_180253F1C.c)
 *     sub_180254614 @ 0x180254614 (sub_180254614.c)
 *     sub_1802547E4 @ 0x1802547E4 (sub_1802547E4.c)
 */

__int64 __fastcall sub_180251170(__int64 a1, HWND a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdi
  UINT v10; // eax
  __int16 v11; // ax

  if ( !a4 )
    return 2147942487LL;
  sub_180077F88();
  sub_180253838(a1);
  if ( a2 )
  {
    if ( sub_180219790() )
    {
      v9 = a1 + 72;
      v10 = sub_180219790();
      if ( SendMessageW(a2, v10, 0LL, a1 + 72) )
        goto LABEL_8;
    }
  }
  v9 = a1 + 72;
  if ( (int)sub_1802526C8(a1, v8, a1 + 72) >= 0 )
  {
    v11 = sub_180253F1C();
    sub_180250B48(a4, v11, 1);
    *(_DWORD *)(a1 + 184) = 1;
LABEL_8:
    if ( (int)sub_1802547E4(a1, v9) >= 0 )
      sub_180254614(a1, a4);
  }
  *(_DWORD *)(a1 + 204) = 0;
  return 0LL;
}
