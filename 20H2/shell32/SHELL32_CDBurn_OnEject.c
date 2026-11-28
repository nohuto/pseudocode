/*
 * XREFs of SHELL32_CDBurn_OnEject @ 0x1802A9A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FC9F0 @ 0x1800FC9F0 (sub_1800FC9F0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D0118 @ 0x1801D0118 (sub_1801D0118.c)
 */

__int64 __fastcall SHELL32_CDBurn_OnEject(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  _DWORD v5[4]; // [rsp+30h] [rbp-238h] BYREF
  _WORD v6[264]; // [rsp+40h] [rbp-228h] BYREF

  result = sub_1800FC9F0(a2, v6, 0x104u, a4, v5, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v5[0] )
      return sub_1801D0118((__int64)v6);
  }
  return result;
}
