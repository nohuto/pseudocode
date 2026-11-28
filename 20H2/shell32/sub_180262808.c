/*
 * XREFs of sub_180262808 @ 0x180262808
 * Callers:
 *     sub_1802600B0 @ 0x1802600B0 (sub_1802600B0.c)
 * Callees:
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     sub_180101B48 @ 0x180101B48 (sub_180101B48.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024FC04 @ 0x18024FC04 (sub_18024FC04.c)
 *     sub_180250104 @ 0x180250104 (sub_180250104.c)
 *     sub_18025AD1C @ 0x18025AD1C (sub_18025AD1C.c)
 *     sub_18025C974 @ 0x18025C974 (sub_18025C974.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_180262808(__int64 a1)
{
  int v2; // eax
  char **v3; // rbx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  char **v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF

  if ( !*(_BYTE *)(a1 + 28) )
  {
    if ( !*(_BYTE *)(a1 + 29) )
    {
      v7 = 0LL;
      v2 = sub_18024FC04(&pszStart, &pszStart, &pszStart, &v7);
      v3 = v7;
      if ( v2 >= 0 )
      {
        v9 = 0LL;
        if ( (int)sub_18025C974(*(_QWORD *)(a1 + 8), (__int64)v7, *(_QWORD *)(a1 + 40), (__int64)&unk_180600118, &v9) >= 0 )
        {
          v8 = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 80LL))(v9, &v8) >= 0
            && (int)sub_180101B48(v8, (void **)(a1 + 48)) >= 0
            && !(*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(
                  *(_QWORD *)(a1 + 48),
                  1LL,
                  a1 + 56,
                  0LL) )
          {
            *(_BYTE *)(a1 + 30) = 1;
          }
          sub_1800E2310(&v8);
        }
        sub_1800E2310(&v9);
      }
      if ( v3 )
        sub_180250104((__int64)v3);
    }
    if ( !*(_BYTE *)(a1 + 30) && sub_1800E0648((_QWORD *)(a1 + 64), 1) )
    {
      v8 = 0LL;
      if ( (int)sub_18025AD1C(v4, &v8) >= 0 )
      {
        v5 = sub_1800FC7B4((__int64 *)(a1 + 64), v8);
        v6 = v8;
        if ( v5 >= 0 )
          v6 = 0LL;
        v8 = v6;
      }
      sub_1800E2310(&v8);
    }
    *(_BYTE *)(a1 + 28) = 1;
  }
}
