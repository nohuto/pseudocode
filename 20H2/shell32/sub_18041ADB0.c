/*
 * XREFs of sub_18041ADB0 @ 0x18041ADB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D0CE0 @ 0x1800D0CE0 (sub_1800D0CE0.c)
 *     sub_1800D1050 @ 0x1800D1050 (sub_1800D1050.c)
 *     sub_1800D10B0 @ 0x1800D10B0 (sub_1800D10B0.c)
 *     sub_1801CC0E8 @ 0x1801CC0E8 (sub_1801CC0E8.c)
 *     sub_18041CD84 @ 0x18041CD84 (sub_18041CD84.c)
 *     sub_180428900 @ 0x180428900 (sub_180428900.c)
 *     sub_180428950 @ 0x180428950 (sub_180428950.c)
 *     sub_1804289A0 @ 0x1804289A0 (sub_1804289A0.c)
 */

__int64 __fastcall sub_18041ADB0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = sub_1801CC0E8(a2, (__int64)&unk_1806433F0, &v9);
  if ( v3 < 0 )
    return (unsigned int)v3;
  switch ( v9 )
  {
    case 1:
      v7 = sub_1800D1050();
      v3 = sub_180428950(v7 == 0);
      if ( v3 < 0 )
        return (unsigned int)v3;
      v6 = 1LL;
      return (unsigned int)sub_18041CD84(*(_QWORD *)(a1 + 16), v6);
    case 2:
      v5 = sub_1800D10B0();
      v3 = sub_180428900(v5 == 0);
      if ( v3 < 0 )
        return (unsigned int)v3;
      v6 = 2LL;
      return (unsigned int)sub_18041CD84(*(_QWORD *)(a1 + 16), v6);
    case 3:
      if ( (unsigned int)sub_1800D0CE0() )
      {
        v4 = 0LL;
        *(_BYTE *)(*(_QWORD *)(a1 + 16) + 536LL) = 1;
      }
      else
      {
        v4 = 1LL;
      }
      v3 = sub_1804289A0(v4);
      if ( v3 >= 0 )
        sub_18041CD84(*(_QWORD *)(a1 + 16), 1LL);
      break;
  }
  return (unsigned int)v3;
}
