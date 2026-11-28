/*
 * XREFs of sub_180298D4C @ 0x180298D4C
 * Callers:
 *     sub_18029A154 @ 0x18029A154 (sub_18029A154.c)
 *     sub_18029B1FC @ 0x18029B1FC (sub_18029B1FC.c)
 *     sub_180452230 @ 0x180452230 (sub_180452230.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 */

__int64 __fastcall sub_180298D4C(int a1, UINT a2)
{
  int SystemMetricsForDpi; // edi
  unsigned int v4; // r8d
  __int64 v5; // rdx
  int v6; // esi
  int v8; // [rsp+30h] [rbp+8h] BYREF

  SystemMetricsForDpi = GetSystemMetricsForDpi(11, a2);
  v4 = SystemMetricsForDpi / 2;
  v5 = (unsigned int)((3 * SystemMetricsForDpi) >> 31);
  v6 = 3 * SystemMetricsForDpi / 2;
  if ( a1 >= SystemMetricsForDpi / 2 )
  {
    if ( a1 >= SystemMetricsForDpi )
    {
      if ( a1 > v6 )
      {
        LODWORD(v5) = 3 * SystemMetricsForDpi % 2;
        if ( (unsigned int)SHGetCurColorRes(2LL, v5) >= 0x18 )
        {
          v8 = 256;
          sub_18006D4E0(0LL, &v8, 0LL);
          return (unsigned int)(SystemMetricsForDpi + (a1 - v6) * (2 * v6 - SystemMetricsForDpi) / (v8 - v6));
        }
        else
        {
          return (unsigned int)(3 * SystemMetricsForDpi / 2);
        }
      }
      else
      {
        return (unsigned int)SystemMetricsForDpi;
      }
    }
  }
  else
  {
    return (unsigned int)-1;
  }
  return v4;
}
