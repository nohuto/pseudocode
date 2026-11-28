/*
 * XREFs of sub_18000C0E8 @ 0x18000C0E8
 * Callers:
 *     sub_18000BFC0 @ 0x18000BFC0 (sub_18000BFC0.c)
 * Callees:
 *     sub_18001524C @ 0x18001524C (sub_18001524C.c)
 *     sub_1800AD7C8 @ 0x1800AD7C8 (sub_1800AD7C8.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000C0E8(int a1, __int64 a2, _QWORD *a3)
{
  int v6; // eax
  int v7; // ecx
  __int64 result; // rax
  _DWORD v9[4]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v10[80]; // [rsp+40h] [rbp-78h] BYREF

  *a3 = 0LL;
  v6 = sub_1800CAB4C(a1, 0, (unsigned int)L"Hidden", 0, (__int64)v9);
  v7 = v9[0];
  if ( v6 < 0 )
    v7 = 0;
  if ( v7 )
    return 2147943555LL;
  result = sub_1800B0A1C(a1, (unsigned int)L"FileAssociations", a2, 2, (__int64)v10, 39);
  if ( (int)result < 0 )
    return result;
  if ( !(unsigned __int8)sub_1800AD7C8(v10) )
    return 2147943555LL;
  else
    return sub_18001524C(64LL, a2, v10, a3);
}
