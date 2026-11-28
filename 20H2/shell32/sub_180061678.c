/*
 * XREFs of sub_180061678 @ 0x180061678
 * Callers:
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_18046267C @ 0x18046267C (sub_18046267C.c)
 * Callees:
 *     sub_18003ECC0 @ 0x18003ECC0 (sub_18003ECC0.c)
 *     sub_18005F44C @ 0x18005F44C (sub_18005F44C.c)
 *     sub_180062230 @ 0x180062230 (sub_180062230.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180129928 @ 0x180129928 (sub_180129928.c)
 */

__int64 __fastcall sub_180061678(int **a1, HKEY a2, __int64 a3)
{
  HKEY v3; // rbp
  int v6; // ebx
  int v7; // edi
  __int64 v8; // rdx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2;
  LOBYTE(a2) = 1;
  sub_180129928(&unk_1806D8DA8, a2);
  sub_18005F44C((__int64)a1);
  v6 = 0;
  if ( *a1 )
    v7 = **a1;
  else
    v7 = 0;
  if ( !RegOpenKeyExW(v3, L"Shell", 0, 0x20019u, &hKey) )
  {
    sub_180062230(a1, hKey, v3, a3);
    sub_18003ECC0((__int64)a1, hKey, (__int64)v3);
    RegCloseKey(hKey);
  }
  LOBYTE(v8) = 1;
  sub_180129928(&unk_1806D8DA8, v8);
  if ( *a1 )
    v6 = **a1;
  return (unsigned int)(v6 - v7);
}
