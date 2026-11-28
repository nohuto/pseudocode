/*
 * XREFs of sub_1804E8A80 @ 0x1804E8A80
 * Callers:
 *     sub_180139000 @ 0x180139000 (sub_180139000.c)
 *     sub_180139010 @ 0x180139010 (sub_180139010.c)
 *     sub_180139020 @ 0x180139020 (sub_180139020.c)
 *     sub_1804CBAF4 @ 0x1804CBAF4 (sub_1804CBAF4.c)
 *     sub_1804EA9EC @ 0x1804EA9EC (sub_1804EA9EC.c)
 *     sub_1804EAC50 @ 0x1804EAC50 (sub_1804EAC50.c)
 * Callees:
 *     sub_1804E8090 @ 0x1804E8090 (sub_1804E8090.c)
 */

__int64 __fastcall sub_1804E8A80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 1368);
  if ( !v1 && a1 )
    sub_1804E8090((LPVOID)a1, 1);
  return v1;
}
