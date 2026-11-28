/*
 * XREFs of sub_1804972D0 @ 0x1804972D0
 * Callers:
 *     sub_180455248 @ 0x180455248 (sub_180455248.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_18049818C @ 0x18049818C (sub_18049818C.c)
 */

_BOOL8 __fastcall sub_1804972D0(__int64 a1)
{
  int v1; // ebx
  BOOL v3; // edi

  v1 = *(_DWORD *)(a1 + 584);
  sub_18049818C();
  v3 = *(_DWORD *)(a1 + 584) == 1201;
  if ( (v1 == 1201) != v3 )
    SHChangeNotify(0x2000, 5u, (LPCVOID)(a1 + 52), 0LL);
  return v3;
}
