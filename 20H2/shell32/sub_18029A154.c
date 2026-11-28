/*
 * XREFs of sub_18029A154 @ 0x18029A154
 * Callers:
 *     sub_18029B1FC @ 0x18029B1FC (sub_18029B1FC.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     sub_180298D4C @ 0x180298D4C (sub_180298D4C.c)
 */

__int64 __fastcall sub_18029A154(int a1)
{
  __int64 v2; // rcx
  int SystemMetrics; // r8d
  __int64 v5; // rdx
  UINT DpiForSystem; // eax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  SystemMetrics = GetSystemMetrics(11);
  if ( a1 <= SystemMetrics / 2 )
    return 0xFFFFFFFFLL;
  if ( a1 < SystemMetrics )
    return 1LL;
  if ( a1 == SystemMetrics )
    return 0xFFFFFFFFLL;
  v5 = (unsigned int)((3 * SystemMetrics) >> 31);
  if ( a1 <= 3 * SystemMetrics / 2 )
    return 0LL;
  LODWORD(v5) = 3 * SystemMetrics % 2;
  if ( (unsigned int)SHGetCurColorRes(v2, v5) >= 0x18
    && (v7 = 48,
        sub_18006D4E0(0LL, &v7, 0LL),
        DpiForSystem = GetDpiForSystem(),
        (unsigned int)sub_180298D4C(a1, DpiForSystem) != v7) )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return 2LL;
  }
}
