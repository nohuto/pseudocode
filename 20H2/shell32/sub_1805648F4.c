/*
 * XREFs of sub_1805648F4 @ 0x1805648F4
 * Callers:
 *     sub_180026E60 @ 0x180026E60 (sub_180026E60.c)
 * Callees:
 *     sub_180564ABC @ 0x180564ABC (sub_180564ABC.c)
 */

__int64 __fastcall sub_1805648F4(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // r9d
  int v8; // [rsp+48h] [rbp+20h] BYREF

  v6 = sub_180564ABC(a1, &v8);
  if ( v6 >= 0 )
  {
    *a2 = v8;
    v6 = sub_180564ABC(a1, &v8);
    if ( v6 >= 0 )
      *a3 = v8;
  }
  return (unsigned int)v6;
}
