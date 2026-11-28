/*
 * XREFs of sub_1804A3D00 @ 0x1804A3D00
 * Callers:
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804A3A8C @ 0x1804A3A8C (sub_1804A3A8C.c)
 *     sub_1804A4470 @ 0x1804A4470 (sub_1804A4470.c)
 */

__int64 __fastcall sub_1804A3D00(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int i; // ebx
  _BYTE v5[64]; // [rsp+30h] [rbp-268h] BYREF
  unsigned int v6; // [rsp+70h] [rbp-228h]
  unsigned int v7; // [rsp+74h] [rbp-224h]

  v1 = 0LL;
  for ( i = 0; i < (unsigned int)sub_1804A4470(a1); ++i )
  {
    if ( (int)sub_1804A3A8C(a1, i, v5) >= 0 && (v5[0] & 0x40) != 0 )
      v1 += __PAIR64__(v6, v7);
  }
  return v1;
}
