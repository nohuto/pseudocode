/*
 * XREFs of sub_140055468 @ 0x140055468
 * Callers:
 *     sub_14000A7F8 @ 0x14000A7F8 (sub_14000A7F8.c)
 *     sub_1400534C8 @ 0x1400534C8 (sub_1400534C8.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14000CA80 @ 0x14000CA80 (sub_14000CA80.c)
 */

__int64 __fastcall sub_140055468(int a1, unsigned int a2, REGSAM a3, HKEY *a4)
{
  __int64 result; // rax
  LSTATUS Key; // eax
  unsigned __int32 v9; // ebx
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp-18h] BYREF

  lpSubKey[0] = 0LL;
  result = sub_14000CA80(a2, lpSubKey);
  if ( !(_DWORD)result )
  {
    if ( a1 )
      Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0LL, 1u, a3, 0LL, a4, 0LL);
    else
      Key = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, a3, a4);
    v9 = Key;
    sub_140009138((LPVOID *)lpSubKey);
    return v9;
  }
  return result;
}
