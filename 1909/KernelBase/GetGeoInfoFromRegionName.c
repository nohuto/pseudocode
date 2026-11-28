/*
 * XREFs of GetGeoInfoFromRegionName @ 0x1800CFD20
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003F1E0 (GetLocaleInfoHelper.c)
 *     GetGeoInfoEx @ 0x1800CFCB0 (GetGeoInfoEx.c)
 *     SetUserGeoName @ 0x1800D0170 (SetUserGeoName.c)
 * Callees:
 *     CompareStringOrdinal @ 0x180021AB0 (CompareStringOrdinal.c)
 */

__int64 __fastcall GetGeoInfoFromRegionName(LPCWCH lpString1)
{
  int v1; // ebx
  int v2; // edi
  __int64 v3; // r15
  __int64 v5; // rsi
  int v6; // eax

  v1 = 0;
  v2 = dword_18026BC80 - 1;
  v3 = qword_18026BC88;
  if ( dword_18026BC80 - 1 < 0 )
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
  if ( (int)v5 >= dword_18026BC90 )
    return 0LL;
  else
    return qword_18026BC98 + 104LL * *(unsigned int *)(v3 + 12 * v5 + 8);
}
