/*
 * XREFs of sub_180093E5C @ 0x180093E5C
 * Callers:
 *     sub_1800917E0 @ 0x1800917E0 (sub_1800917E0.c)
 *     sub_1801FCE20 @ 0x1801FCE20 (sub_1801FCE20.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18005FB08 @ 0x18005FB08 (sub_18005FB08.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F7604 @ 0x1801F7604 (sub_1801F7604.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall sub_180093E5C(__int64 a1)
{
  int v2; // eax
  void *v3; // rcx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v5; // [rsp+38h] [rbp-38h] BYREF
  int v6; // [rsp+40h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-28h] BYREF
  int (__fastcall ***v8)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 v9; // [rsp+58h] [rbp-18h] BYREF

  *(_BYTE *)(a1 + 1296) = 1;
  v5 = 0LL;
  v2 = sub_18005FB08(a1, 1u, 0, &stru_1805F5500, &v5);
  if ( v2 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 56LL))(v5, &v6) >= 0 && v6 == 1 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 64LL))(v5, 0LL, &v8) >= 0 )
      {
        v7 = 0LL;
        if ( (**v8)(v8, &unk_1805F4690, &v7) >= 0 )
        {
          v9 = 0LL;
          pv = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v7 + 32LL))(v7, 0LL, &v9, &pv) >= 0 )
          {
            sub_1801F7604(a1, (_DWORD)pv, 1073741849, 1, 0LL);
            *(_BYTE *)(a1 + 1296) = 0;
          }
          v3 = pv;
          pv = 0LL;
          CoTaskMemFree(v3);
          sub_1800E2310(&v9);
        }
        sub_1800E2310(&v7);
      }
      sub_180005630((__int64 *)&v8);
    }
  }
  else if ( v2 == -2147023728 )
  {
    *(_BYTE *)(a1 + 1296) = 0;
  }
  sub_180005630(&v5);
}
