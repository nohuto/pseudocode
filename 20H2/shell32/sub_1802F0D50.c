/*
 * XREFs of sub_1802F0D50 @ 0x1802F0D50
 * Callers:
 *     sub_1802F2F10 @ 0x1802F2F10 (sub_1802F2F10.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F0D50(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 368) + 32LL))(
         *(_QWORD *)(a1 + 368),
         *(unsigned int *)(a1 + 352),
         &unk_180632CD8,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v6);
    if ( v4 >= 0 )
    {
      if ( v6 == 1 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, _QWORD *))(**(_QWORD **)(a1 + 368) + 40LL))(
               *(_QWORD *)(a1 + 368),
               *(unsigned int *)(a1 + 352),
               &stru_18060E120,
               a2);
      else
        v4 = -2147467259;
    }
  }
  sub_1800E2310(&v7);
  return (unsigned int)v4;
}
