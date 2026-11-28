/*
 * XREFs of sub_18045ECFC @ 0x18045ECFC
 * Callers:
 *     sub_18045F920 @ 0x18045F920 (sub_18045F920.c)
 * Callees:
 *     sub_180006BA4 @ 0x180006BA4 (sub_180006BA4.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18045ECFC(__int64 a1, __int64 *a2, int a3, int a4)
{
  __int64 v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // rdx
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+24h] [rbp-34h]
  int v11; // [rsp+2Ch] [rbp-2Ch]
  int v12; // [rsp+30h] [rbp-28h]

  v4 = *a2;
  v5 = (__int64 *)(a1 + 136);
  v6 = *(_QWORD *)(a1 + 136);
  v9 = 3;
  v10 = v4;
  v11 = a3;
  v12 = a4;
  if ( !v6 )
  {
    sub_180006BA4((__int64 *)(a1 + 136));
    v6 = *(_QWORD *)(a1 + 136);
  }
  result = 2147942414LL;
  if ( v6 )
    return sub_1800E067C(v5, &v9);
  return result;
}
