/*
 * XREFs of sub_1803E2750 @ 0x1803E2750
 * Callers:
 *     sub_1803DE1B0 @ 0x1803DE1B0 (sub_1803DE1B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180225018 @ 0x180225018 (sub_180225018.c)
 *     sub_180356E88 @ 0x180356E88 (sub_180356E88.c)
 *     sub_1803E339C @ 0x1803E339C (sub_1803E339C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E2750(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, __int128 *, __int64 *))
{
  __int64 *v4; // rax
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 *v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF

  v10 = 0LL;
  v9 = &v10;
  v4 = sub_180225018(&v9);
  result = sub_180356E88(a2, v4);
  if ( (int)result >= 0 )
  {
    v6 = a1[32];
    if ( v6 != a1[34] || (result = sub_1803E339C(a1 + 31, v6 + 1), (int)result >= 0) )
    {
      ++a1[32];
      result = a1[31];
      v7 = (__int64 *)(result + 8 * (a1[32] - 1LL));
      if ( v7 )
      {
        result = v10;
        *v7 = v10;
        v8 = v10;
        if ( !v10 )
          goto LABEL_8;
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      }
    }
  }
  v8 = v10;
LABEL_8:
  if ( v8 )
  {
    v10 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return result;
}
