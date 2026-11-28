/*
 * XREFs of sub_18008C84C @ 0x18008C84C
 * Callers:
 *     sub_18008C614 @ 0x18008C614 (sub_18008C614.c)
 *     sub_180291B2C @ 0x180291B2C (sub_180291B2C.c)
 * Callees:
 *     sub_18008E128 @ 0x18008E128 (sub_18008E128.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18008C84C(int a1, __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 result; // rax
  unsigned int v6; // edi
  _BYTE v7[528]; // [rsp+30h] [rbp-238h] BYREF

  v3 = &unk_180609488;
  result = 2147942402LL;
  v6 = 0;
  do
  {
    if ( v6 >= 2 )
      break;
    result = sub_1800B0A1C(*v3, (unsigned int)L"Software\\RegisteredApplications", a1, 2, (__int64)v7, 260);
    if ( (int)result >= 0 )
      result = sub_18008E128(*v3, v7, a2);
    ++v6;
    ++v3;
  }
  while ( (int)result < 0 );
  return result;
}
