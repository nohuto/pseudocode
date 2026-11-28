/*
 * XREFs of sub_180522534 @ 0x180522534
 * Callers:
 *     sub_1800F89B8 @ 0x1800F89B8 (sub_1800F89B8.c)
 *     sub_180389770 @ 0x180389770 (sub_180389770.c)
 *     sub_180522670 @ 0x180522670 (sub_180522670.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0080 @ 0x1801C0080 (sub_1801C0080.c)
 *     sub_180522B80 @ 0x180522B80 (sub_180522B80.c)
 */

char __fastcall sub_180522534(__int64 a1)
{
  char v2; // bl
  int v3; // esi
  char v4; // di
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h] BYREF
  int v8; // [rsp+30h] [rbp-10h] BYREF
  int v9; // [rsp+34h] [rbp-Ch] BYREF

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v8);
  if ( v3 < 0 )
    return 0;
  v4 = 1;
  if ( v8 == 3 )
  {
    v2 = sub_180522B80(a1);
  }
  else if ( !v8 )
  {
    v7 = 0LL;
    sub_18001D3AC(&v7);
    v3 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &stru_18060E100, &v7);
    if ( v3 >= 0 )
    {
      v6 = 0LL;
      v2 = 1;
      while ( v2 )
      {
        sub_18001D3AC(&v6);
        if ( (int)sub_1801C0080(v7, (__int64)&stru_1805FABD0, &v6) < 0 )
          break;
        v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 64LL))(v6, &v9);
        if ( v3 < 0 )
          break;
        if ( v9 == 3 )
          v2 = sub_180522B80(v6);
        else
          v2 = 0;
      }
      sub_18001D3AC(&v6);
    }
    sub_18001D3AC(&v7);
  }
  if ( v3 < 0 || !v2 )
    return 0;
  return v4;
}
