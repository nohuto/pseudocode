/*
 * XREFs of sub_180299A84 @ 0x180299A84
 * Callers:
 *     sub_1802EC694 @ 0x1802EC694 (sub_1802EC694.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180299D38 @ 0x180299D38 (sub_180299D38.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180299A84(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int v6; // ebx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+24h] [rbp-34h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v11 = 0LL;
  v6 = sub_180299D38(a1, a2, &stru_1805F3270, &v11);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v11 + 128LL))(v11, &v9, &v10);
    if ( v6 >= 0 )
    {
      v7 = v10;
      if ( v9 > v10 )
        v7 = v9;
      *a3 = v7;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  sub_1800E2310(&v11);
  return (unsigned int)v6;
}
