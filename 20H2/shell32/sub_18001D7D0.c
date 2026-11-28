/*
 * XREFs of sub_18001D7D0 @ 0x18001D7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800D5578 @ 0x1800D5578 (sub_1800D5578.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18001D7D0(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  *a2 = 3;
  v6 = 0LL;
  if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 376))(
         *(_QWORD *)(a1 + 376),
         &stru_1805F9318,
         &v6) >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v6 + 24LL))(v6, a2);
  if ( !(unsigned int)sub_1800D5578(*(_QWORD *)(a1 + 568)) )
    *a2 &= ~2u;
  sub_180005630(&v6);
  return v4;
}
