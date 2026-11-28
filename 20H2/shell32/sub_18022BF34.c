/*
 * XREFs of sub_18022BF34 @ 0x18022BF34
 * Callers:
 *     sub_18022D104 @ 0x18022D104 (sub_18022D104.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18022BF34(const ITEMIDLIST *a1)
{
  int v1; // edi
  int v2; // esi
  unsigned int v3; // ebx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  void *v7; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  v7 = 0LL;
  if ( SHCreateItemFromIDList(a1, &stru_1805F46A0, &v7) < 0 )
    goto LABEL_9;
  v6 = 0LL;
  v2 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v7 + 24LL))(
         v7,
         0LL,
         &unk_1805F4668,
         &unk_180629CB8,
         &v6);
  v3 = 1;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 192LL))(v6, &v5);
    if ( v2 >= 0 && (v5 == 2 || v5 == 11) )
      v1 = 1;
  }
  sub_1800E2310(&v6);
  if ( v2 < 0 || !v1 )
LABEL_9:
    v3 = 0;
  sub_180005630((__int64 *)&v7);
  return v3;
}
