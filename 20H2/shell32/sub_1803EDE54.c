/*
 * XREFs of sub_1803EDE54 @ 0x1803EDE54
 * Callers:
 *     sub_1803EC764 @ 0x1803EC764 (sub_1803EC764.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803EDE54(__int64 a1, char *a2)
{
  int v3; // ebx
  unsigned __int16 v4; // r8
  void *v6; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)a2 = 0LL;
  v7 = 0LL;
  v3 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 80))(
         *(_QWORD *)(a1 + 80),
         &stru_1805F4700,
         &v7);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, void *, char *))(*(_QWORD *)v7 + 136LL))(v7, &unk_18064F770, a2);
    if ( v3 < 0 )
      v3 = sub_180019B04(hInstance, 16823LL, v4, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0, v6, a2);
  }
  sub_1800E2310(&v7);
  return (unsigned int)v3;
}
