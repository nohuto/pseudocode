/*
 * XREFs of sub_1800BAF1C @ 0x1800BAF1C
 * Callers:
 *     sub_18003BE50 @ 0x18003BE50 (sub_18003BE50.c)
 * Callees:
 *     sub_180055EA0 @ 0x180055EA0 (sub_180055EA0.c)
 *     sub_1800A6550 @ 0x1800A6550 (sub_1800A6550.c)
 */

__int64 __fastcall sub_1800BAF1C(LPCWSTR lpValue, _QWORD *a2)
{
  int v4; // ebx

  v4 = sub_1800A6550((__int64)a2, 4uLL);
  if ( v4 >= 0 )
  {
    sub_180055EA0(HKEY_CURRENT_USER, lpValue, a2);
    sub_180055EA0(HKEY_LOCAL_MACHINE, lpValue, a2);
  }
  return (unsigned int)v4;
}
