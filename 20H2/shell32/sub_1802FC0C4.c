/*
 * XREFs of sub_1802FC0C4 @ 0x1802FC0C4
 * Callers:
 *     sub_1802FC010 @ 0x1802FC010 (sub_1802FC010.c)
 * Callees:
 *     sub_18001CFD4 @ 0x18001CFD4 (sub_18001CFD4.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FBDC0 @ 0x1802FBDC0 (sub_1802FBDC0.c)
 *     sub_1802FCBF8 @ 0x1802FCBF8 (sub_1802FCBF8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802FC0C4(__int64 a1, int a2, unsigned int a3, __int64 *a4)
{
  int v8; // ebx
  int v9; // r14d
  const WCHAR *v10; // rax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, __int64, __int64, WCHAR *, int *); // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszStr2[520]; // [rsp+60h] [rbp-A0h] BYREF

  memset(pszStr2, 0, sizeof(pszStr2));
  v8 = sub_1802FCBF8(a1, a3, pszStr2);
  if ( v8 >= 0 )
  {
    v9 = sub_1802FBDC0(a4, pszStr2);
    v10 = (const WCHAR *)sub_1800A0920(*a4, v9);
    if ( !v10 || StrCmpICW(v10, pszStr2) )
    {
      v18[0] = 0LL;
      v8 = sub_18001CFD4(a1, a3, (__int64)&stru_1805F4700, (__int64)v18);
      if ( v8 >= 0 )
      {
        v17 = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v18[0] + 24LL))(
               v18[0],
               0LL,
               &unk_1805F94A0,
               &stru_1805F66C8,
               &v17);
        if ( v8 >= 0 )
        {
          v16 = 260;
          v11 = v17;
          v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, WCHAR *, int *))(*(_QWORD *)v17 + 32LL);
          v13 = sub_1800A0920(*(_QWORD *)(a1 + 128), a2);
          v8 = v12(v11, 128LL, 2LL, v13 + 16, &pszStr2[260], &v16);
          if ( v8 >= 0 )
          {
            v14 = sub_1800A0920(*a4, 0);
            v8 = StrCmpICW((LPCWSTR)(v14 + 520), &pszStr2[260]) || (unsigned int)sub_1800A25B0(*a4, v9, pszStr2) == -1;
          }
        }
        sub_1800E2310(&v17);
      }
      sub_1800E2310(v18);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v8;
}
