/*
 * XREFs of sub_180101990 @ 0x180101990
 * Callers:
 *     sub_1801017BC @ 0x1801017BC (sub_1801017BC.c)
 *     sub_1803D0F74 @ 0x1803D0F74 (sub_1803D0F74.c)
 * Callees:
 *     sub_180073B74 @ 0x180073B74 (sub_180073B74.c)
 *     sub_1800A6AB0 @ 0x1800A6AB0 (sub_1800A6AB0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180101D4C @ 0x180101D4C (sub_180101D4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180101990(_QWORD *a1, IUnknown *a2)
{
  int v3; // r14d
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v8[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF

  v3 = 0;
  LODWORD(v8[0]) = 0;
  v9 = xmmword_180611A08;
  sub_180073B74(a2, (__int64)&v9, (unsigned int *)v8);
  if ( (v8[0] & 2) == 0 )
  {
    v8[0] = 0LL;
    v3 = sub_180101D4C(L"Windows.organize", &Reserved, v8);
    if ( v3 >= 0 )
    {
      v4 = v8[0];
      *(_QWORD *)&v9 = v8[0];
      if ( v8[0] )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8[0] + 8LL))(v8[0]);
      *((_QWORD *)&v9 + 1) = 0LL;
      v3 = 0;
      v5 = a1[10];
      if ( v5 != a1[12] || (v3 = sub_1800A6AB0(a1 + 9, v5 + 1), v3 >= 0) )
      {
        v6 = a1[9] + 16 * a1[10]++;
        if ( v6 )
        {
          *(_QWORD *)v6 = v4;
          if ( v4 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
          *(_DWORD *)(v6 + 8) = 0;
          *(_DWORD *)(v6 + 12) = 0;
        }
      }
      sub_1800E2310((__int64 *)&v9);
    }
    sub_1800E2310(v8);
  }
  return (unsigned int)v3;
}
