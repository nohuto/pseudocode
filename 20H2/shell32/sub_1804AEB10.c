/*
 * XREFs of sub_1804AEB10 @ 0x1804AEB10
 * Callers:
 *     sub_1804AFF78 @ 0x1804AFF78 (sub_1804AFF78.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804AEB10(__int64 a1, tagMSG *a2)
{
  unsigned int v3; // r8d
  HACCEL v4; // rdx

  v3 = 1;
  v4 = *(HACCEL *)(a1 + 192);
  if ( v4 )
    return TranslateAcceleratorW(*(HWND *)(a1 + 136), v4, a2) == 0;
  return v3;
}
