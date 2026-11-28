/*
 * XREFs of sub_1804A4AE0 @ 0x1804A4AE0
 * Callers:
 *     sub_1804A3BD4 @ 0x1804A3BD4 (sub_1804A3BD4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804A3A8C @ 0x1804A3A8C (sub_1804A3A8C.c)
 */

char __fastcall sub_1804A4AE0(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  char v3; // bl
  unsigned int v5; // edi
  _BYTE v9[72]; // [rsp+30h] [rbp-288h] BYREF
  WCHAR String1[260]; // [rsp+78h] [rbp-240h] BYREF

  v3 = 0;
  v5 = 0;
  do
  {
    if ( v5 >= a3 )
      break;
    if ( (int)sub_1804A3A8C(a1, v5, v9) >= 0 && CompareStringOrdinal(String1, -1, a2, -1, 1) == 2 )
      v3 = 1;
    ++v5;
  }
  while ( !v3 );
  return v3;
}
