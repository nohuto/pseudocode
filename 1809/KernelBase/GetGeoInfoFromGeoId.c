/*
 * XREFs of GetGeoInfoFromGeoId @ 0x18003E7D0
 * Callers:
 *     GetGeoInfoWorker @ 0x18003E5F8 (GetGeoInfoWorker.c)
 *     GetGeoInfoW @ 0x18003E6F0 (GetGeoInfoW.c)
 *     GetUserDefaultGeoName @ 0x1800D13C0 (GetUserDefaultGeoName.c)
 *     SetUserGeoID @ 0x1800D1700 (SetUserGeoID.c)
 * Callees:
 *     <none>
 */

int *__fastcall GetGeoInfoFromGeoId(int a1)
{
  int v1; // r9d
  int v2; // r8d
  int v4; // edx
  int *result; // rax
  int v6; // ecx
  int v7; // eax

  v1 = 0;
  v2 = dword_180266F10 - 1;
  v4 = (dword_180266F10 - 1) >> 1;
  if ( dword_180266F10 - 1 < 0 )
    return 0LL;
  while ( 1 )
  {
    result = (int *)(qword_180266F18 + 104LL * v4);
    v6 = *result;
    if ( a1 == *result )
      break;
    v7 = v4 - 1;
    if ( a1 >= v6 )
      v7 = v2;
    v2 = v7;
    if ( a1 >= v6 )
      v1 = v4 + 1;
    v4 = (v1 + v7) >> 1;
    if ( v1 > v7 )
      return 0LL;
  }
  return result;
}
