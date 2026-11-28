/*
 * XREFs of sub_18002EBC4 @ 0x18002EBC4
 * Callers:
 *     sub_18002EB0C @ 0x18002EB0C (sub_18002EB0C.c)
 * Callees:
 *     sub_18002EC44 @ 0x18002EC44 (sub_18002EC44.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18002EBC4(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ecx
  __int64 v3; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]

  sub_18002EC44(a1, &v5);
  v1 = v5 - 0x4786B5871B3EA5DCLL;
  if ( v5 == 0x4786B5871B3EA5DCLL )
    v1 = v6 + 0x5151CD3CE242104CLL;
  v2 = 0;
  if ( !v1 )
    return 1;
  v3 = v5 - 0x464BDEFFA302545DLL;
  if ( v5 == 0x464BDEFFA302545DLL )
    v3 = v6 + 0x646C729B379E1755LL;
  if ( !v3 )
    return 1;
  return v2;
}
