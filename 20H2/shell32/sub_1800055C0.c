/*
 * XREFs of sub_1800055C0 @ 0x1800055C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180005658 @ 0x180005658 (sub_180005658.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805180D0 @ 0x1805180D0 (sub_1805180D0.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1800055C0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD, LPVOID *); // rdi
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0;
  v9 = 0LL;
  v3 = sub_180005658(a2, &v9);
  if ( v3 >= 0 )
  {
    v8 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
           v9,
           0LL,
           &unk_1805F94A0,
           &stru_1805F66B8,
           &v8);
    if ( v3 >= 0 )
    {
      pv = 0LL;
      v5 = v8;
      v6 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 24LL);
      CoTaskMemFree(0LL);
      v3 = v6(v5, 458757LL, 0LL, &pv);
      if ( v3 >= 0 )
      {
        v3 = sub_1805180D0((LPCWCH)pv);
        if ( v3 >= 0 )
          v3 = 0;
      }
      CoTaskMemFree(pv);
    }
    sub_1800E2310(&v8);
  }
  sub_180005630(&v9);
  return (unsigned int)v3;
}
