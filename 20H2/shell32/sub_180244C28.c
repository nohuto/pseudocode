/*
 * XREFs of sub_180244C28 @ 0x180244C28
 * Callers:
 *     sub_18024487C @ 0x18024487C (sub_18024487C.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BC6EC @ 0x1801BC6EC (sub_1801BC6EC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180244C28(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, _WORD *, _QWORD, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  _QWORD *v8; // rcx
  _WORD v10[12]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+58h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v3 = *a2;
  v4 = *(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, __int64 *))(*(_QWORD *)*a2 + 176LL);
  sub_1800B14A0((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v10[0] = 0;
  v5 = v4(v3, v10, 0LL, &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = *(_QWORD **)a1;
    if ( **(_QWORD **)a1 )
    {
      v5 = sub_1801BC6EC((__int64)v8, (__int64)L"%s%s", *(_QWORD *)(a1 + 8), v11);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 333;
        goto LABEL_8;
      }
    }
    else
    {
      v5 = sub_180064BA0((__int64)v8, v11, 0xFFFFFFFFFFFFFFFFuLL);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 328;
        goto LABEL_8;
      }
    }
    v6 = 0;
    goto LABEL_10;
  }
  v7 = 324;
LABEL_8:
  sub_18006CA9C(
    (int)retaddr,
    v7,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
    v5);
LABEL_10:
  sub_1800B14A0((__int64)&v11);
  return v6;
}
