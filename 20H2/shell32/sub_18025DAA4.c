/*
 * XREFs of sub_18025DAA4 @ 0x18025DAA4
 * Callers:
 *     sub_18025DE20 @ 0x18025DE20 (sub_18025DE20.c)
 *     sub_180264BE0 @ 0x180264BE0 (sub_180264BE0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001D04C @ 0x18001D04C (sub_18001D04C.c)
 *     sub_1800C0F5C @ 0x1800C0F5C (sub_1800C0F5C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E90C4 @ 0x1801E90C4 (sub_1801E90C4.c)
 *     sub_180246988 @ 0x180246988 (sub_180246988.c)
 *     sub_18024D54C @ 0x18024D54C (sub_18024D54C.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18025DAA4(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  void *v8; // rcx
  void *v9; // rcx
  LPVOID v11; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  if ( a1 )
  {
    v7 = sub_18001D04C(a1, 0LL, (__int64)&stru_1805F46A0, &v15);
    v6 = v15;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
  {
    v14 = 0LL;
    v7 = sub_1801E90C4(v6, &v14);
    if ( v7 >= 0 )
    {
      v13 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 **))(*(_QWORD *)v14 + 24LL))(
             v14,
             0LL,
             &unk_1805F4668,
             &stru_1805F69D8,
             &v13);
      if ( v7 >= 0 )
      {
        v11 = 0LL;
        v7 = sub_1800C0F5C(v13, (__int64)L"OpenSearchHTMLRolloverTemplate", (PWSTR *)&v11);
        if ( v7 >= 0 )
        {
          if ( *(_WORD *)v11 )
          {
            pv = 0LL;
            v7 = sub_180246988(a2, &pv);
            if ( v7 >= 0 )
              v7 = sub_18024D54C((const WCHAR *)v11, (__int64)pv, a3);
            v8 = pv;
            pv = 0LL;
            CoTaskMemFree(v8);
          }
          else
          {
            v7 = -2147467259;
          }
        }
        v9 = v11;
        v11 = 0LL;
        CoTaskMemFree(v9);
      }
      sub_1800E2310((__int64 *)&v13);
    }
    sub_180005630(&v14);
  }
  sub_180005630(&v15);
  return (unsigned int)v7;
}
