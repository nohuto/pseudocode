/*
 * XREFs of GetGeoInfoFromRegionName @ 0x1800D6E40
 * Callers:
 *     GetLocaleInfoHelper @ 0x18001EA60 (GetLocaleInfoHelper.c)
 *     GetGeoInfoEx @ 0x1800D6DD0 (GetGeoInfoEx.c)
 *     SetUserGeoName @ 0x1800D7230 (SetUserGeoName.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18003DF90 (CompareStringOrdinal.c)
 */

__int64 __fastcall GetGeoInfoFromRegionName(LPCWCH lpString1)
{
  int v1; // ebx
  int v2; // edi
  __int64 v3; // r15
  __int64 v5; // rsi
  int v6; // eax

  v1 = 0;
  v2 = dword_18028BCE0 - 1;
  v3 = qword_18028BCE8;
  if ( dword_18028BCE0 - 1 < 0 )
    return 0LL;
  while ( 1 )
  {
    v5 = (v2 + v1) / 2;
    v6 = CompareStringOrdinal(lpString1, -1, (LPCWCH)(v3 + 12 * v5), -1, 1);
    if ( v6 == 2 )
      break;
    if ( v6 == 1 )
      v2 = v5 - 1;
    else
      v1 = v5 + 1;
    if ( v1 > v2 )
      return 0LL;
  }
  if ( (int)v5 >= dword_18028BCF0 )
    return 0LL;
  else
    return qword_18028BCF8 + 104LL * *(unsigned int *)(v3 + 12 * v5 + 8);
}
