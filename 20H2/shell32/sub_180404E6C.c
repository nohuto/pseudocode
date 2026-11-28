/*
 * XREFs of sub_180404E6C @ 0x180404E6C
 * Callers:
 *     sub_180405B74 @ 0x180405B74 (sub_180405B74.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804024CC @ 0x1804024CC (sub_1804024CC.c)
 */

__int64 __fastcall sub_180404E6C(__int64 a1, _QWORD *a2, __int64 *a3, int a4)
{
  __int64 result; // rax
  __int64 v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+30h] [rbp-20h]
  ULONG v11; // [rsp+40h] [rbp-10h] BYREF
  ULONG v12; // [rsp+44h] [rbp-Ch] BYREF

  v10 = 14;
  v9 = xmmword_180602BB8;
  result = sub_1804024CC(a3, (__int64)&v9, 0, &v11);
  if ( (int)result >= 0 )
  {
    v10 = 14;
    v9 = xmmword_180602BB8;
    result = sub_1804024CC(a2, (__int64)&v9, 0, &v12);
    if ( (int)result >= 0 )
    {
      v8 = *a3;
      v12 &= a4;
      LOWORD(v9) = 19;
      v11 = v12 | v11 & ~a4 & 0x1E3FF;
      DWORD2(v9) = v11;
      return (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v8 + 48LL))(
               v8,
               &xmmword_180602BB8,
               &v9);
    }
  }
  return result;
}
