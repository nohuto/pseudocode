/*
 * XREFs of sub_14007E380 @ 0x14007E380
 * Callers:
 *     sub_14007DCEC @ 0x14007DCEC (sub_14007DCEC.c)
 *     sub_14007DF5C @ 0x14007DF5C (sub_14007DF5C.c)
 *     sub_14007E09C @ 0x14007E09C (sub_14007E09C.c)
 *     sub_14007E1A4 @ 0x14007E1A4 (sub_14007E1A4.c)
 *     sub_14007E564 @ 0x14007E564 (sub_14007E564.c)
 * Callees:
 *     sub_14006AF7C @ 0x14006AF7C (sub_14006AF7C.c)
 *     sub_14007DDD8 @ 0x14007DDD8 (sub_14007DDD8.c)
 *     sub_14007E244 @ 0x14007E244 (sub_14007E244.c)
 *     sub_140080E0C @ 0x140080E0C (sub_140080E0C.c)
 */

__int64 __fastcall sub_14007E380(LPCWSTR lpValueName, LPBYTE lpData)
{
  unsigned __int32 v4; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  cbData = 4;
  v4 = sub_14007E244(0x20019u, &hKey);
  if ( !v4 )
  {
    v4 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( v4 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_14006AF7C(*((_QWORD *)off_1400A5178 + 2), 0xCu, (__int64)&unk_140097120, v4, (__int64)lpValueName);
      }
    }
    else if ( Type != 4 )
    {
      sub_140080E0C();
    }
    sub_14007DDD8(hKey);
  }
  return v4;
}
