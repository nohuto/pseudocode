/*
 * XREFs of sub_1804E66E4 @ 0x1804E66E4
 * Callers:
 *     sub_1804E6FE8 @ 0x1804E6FE8 (sub_1804E6FE8.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1804E5D34 @ 0x1804E5D34 (sub_1804E5D34.c)
 */

__int64 __fastcall sub_1804E66E4(__int64 a1)
{
  int v1; // eax
  NTSTATUS v2; // eax
  unsigned int v3; // ebx
  char v5[4]; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+34h] [rbp-24h] BYREF
  int Buffer; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  Buffer = 5;
  v5[0] = 0;
  v1 = sub_1804E5D34(a1, v5, &v6);
  if ( v1 >= 0 )
  {
    if ( v5[0] && v6 < 6 )
      return 0LL;
  }
  else
  {
    sub_1801E13B8((int)retaddr, 65, (int)"Shell\\inc\\oobemonitorhelpers.h", v1);
  }
  v2 = RtlPublishWnfStateData((WNF_STATE_NAME)0x4840122A3BC1875LL, 0LL, &Buffer, 4u, 0LL);
  v3 = v2 | 0x10000000;
  if ( v2 < 0 )
  {
    sub_18006CA9C((int)retaddr, 73, (int)"Shell\\inc\\oobemonitorhelpers.h", v3);
    return v3;
  }
  return 0LL;
}
