/*
 * XREFs of sub_180022B04 @ 0x180022B04
 * Callers:
 *     sub_180022AF0 @ 0x180022AF0 (sub_180022AF0.c)
 *     sub_1804BF2C0 @ 0x1804BF2C0 (sub_1804BF2C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 */

__int64 __fastcall sub_180022B04(__int64 a1, __int64 a2, unsigned __int8 a3, _DWORD *a4)
{
  __int64 result; // rax
  int v5; // esi
  unsigned int v8; // esi
  int v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+34h] [rbp-14h] BYREF

  result = 0LL;
  v5 = a3;
  *a4 = 1;
  if ( a1 )
  {
    result = sub_1801EAE10(a1, &v9);
    if ( (int)result >= 0 )
    {
      if ( v9 )
      {
        v8 = (v5 ^ 1) + 1;
        result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)a1 + 48LL))(a1, 1LL, v8, &v10);
        if ( (int)result >= 0 && v10 == v8 )
          *a4 = 0;
      }
    }
  }
  return result;
}
