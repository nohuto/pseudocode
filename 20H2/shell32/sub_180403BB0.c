/*
 * XREFs of sub_180403BB0 @ 0x180403BB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E2454 @ 0x1801E2454 (sub_1801E2454.c)
 *     sub_1804024CC @ 0x1804024CC (sub_1804024CC.c)
 *     sub_180405A48 @ 0x180405A48 (sub_180405A48.c)
 */

__int64 __fastcall sub_180403BB0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rcx
  __int128 v5; // [rsp+20h] [rbp-30h] BYREF
  int v6; // [rsp+30h] [rbp-20h]
  ULONG v7; // [rsp+40h] [rbp-10h] BYREF

  *(_DWORD *)(a1 + 112) = 66557;
  *(_DWORD *)(a1 + 116) = 1;
  *(_DWORD *)(a1 + 120) = 2;
  result = sub_180405A48(a1, a2);
  if ( (int)result >= 0 )
  {
    v6 = 4;
    v5 = xmmword_180641DC0;
    result = sub_1801E2454((_QWORD *)(a1 + 80), &v5, &v7);
    if ( (_DWORD)result == -2147023728 )
    {
      v6 = 14;
      v5 = xmmword_180602BB8;
      result = sub_1804024CC((_QWORD *)(a1 + 80), (__int64)&v5, 0, &v7);
      if ( (int)result >= 0 )
      {
        v4 = *(_QWORD *)(a1 + 80);
        LOWORD(v5) = 19;
        DWORD2(v5) = v7;
        return (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v4 + 48LL))(
                 v4,
                 &xmmword_180641DC0,
                 &v5);
      }
    }
  }
  return result;
}
