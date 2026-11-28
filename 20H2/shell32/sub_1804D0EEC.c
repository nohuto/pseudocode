/*
 * XREFs of sub_1804D0EEC @ 0x1804D0EEC
 * Callers:
 *     sub_1804CCEC0 @ 0x1804CCEC0 (sub_1804CCEC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804D0EEC(__int64 a1, unsigned int a2, _WORD *a3)
{
  __int64 result; // rax
  __int16 v6; // ax
  int v7; // [rsp+20h] [rbp-68h]
  _QWORD v8[2]; // [rsp+50h] [rbp-38h] BYREF
  int v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+64h] [rbp-24h]
  int v11; // [rsp+68h] [rbp-20h] BYREF

  if ( !a3 )
    return 2147500035LL;
  if ( !a1 )
    return 2147942487LL;
  v8[0] = a3;
  v9 = 1;
  v10 = 1;
  v8[1] = &v11;
  v6 = *a3 - 9;
  v11 = -3;
  if ( (v6 & 0xFFFB) != 0 && (*a3 & 0x6000) == 0
    || (result = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64, __int16, _QWORD *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(
                   a1,
                   a2,
                   &stru_180602260,
                   1024LL,
                   8,
                   v8,
                   0LL,
                   0LL,
                   0LL),
        (int)result < 0) )
  {
    LOWORD(v7) = 4;
    return (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64, int, _QWORD *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(
             a1,
             a2,
             &stru_180602260,
             1024LL,
             v7,
             v8,
             0LL,
             0LL,
             0LL);
  }
  return result;
}
