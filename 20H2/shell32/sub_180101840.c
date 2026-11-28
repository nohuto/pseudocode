/*
 * XREFs of sub_180101840 @ 0x180101840
 * Callers:
 *     sub_1801017BC @ 0x1801017BC (sub_1801017BC.c)
 *     sub_1803D0F74 @ 0x1803D0F74 (sub_1803D0F74.c)
 * Callees:
 *     sub_180073B74 @ 0x180073B74 (sub_180073B74.c)
 *     sub_1800A6AB0 @ 0x1800A6AB0 (sub_1800A6AB0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180101AB4 @ 0x180101AB4 (sub_180101AB4.c)
 *     SHELL32_875 @ 0x180101E60 (SHELL32_875.c)
 *     sub_1801020DC @ 0x1801020DC (sub_1801020DC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180101840(_QWORD *a1, IUnknown *a2)
{
  __int64 v3; // rcx
  int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+28h] [rbp-28h]
  int v11; // [rsp+2Ch] [rbp-24h]
  __int128 v12; // [rsp+30h] [rbp-20h] BYREF

  LODWORD(v9) = 0;
  v12 = xmmword_1806119F8;
  sub_180073B74(a2, (__int64)&v12, (unsigned int *)&v9);
  if ( (v9 & 2) != 0 )
  {
    return 0;
  }
  else
  {
    *(_QWORD *)&v12 = 0LL;
    v4 = sub_1801020DC(v3, &v12);
    if ( v4 >= 0 )
    {
      v5 = v12;
      v9 = v12;
      if ( (_QWORD)v12 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 8LL))(v12);
      v10 = 0x80000;
      v11 = 0;
      v4 = 0;
      v6 = a1[10];
      if ( v6 != a1[12] || (v4 = sub_1800A6AB0(a1 + 9, v6 + 1), v4 >= 0) )
      {
        v7 = a1[9] + 16 * a1[10]++;
        if ( v7 )
        {
          *(_QWORD *)v7 = v5;
          if ( v5 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
          *(_DWORD *)(v7 + 8) = 0x80000;
          *(_DWORD *)(v7 + 12) = 0;
        }
      }
      sub_1800E2310(&v9);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        v4 = SHELL32_875(6LL, &v9);
        if ( v4 >= 0 )
          v4 = sub_180101AB4(a1, v9);
        sub_1800E2310(&v9);
      }
    }
    sub_1800E2310((__int64 *)&v12);
  }
  return (unsigned int)v4;
}
