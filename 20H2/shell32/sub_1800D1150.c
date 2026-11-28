/*
 * XREFs of sub_1800D1150 @ 0x1800D1150
 * Callers:
 *     sub_1800D0C98 @ 0x1800D0C98 (sub_1800D0C98.c)
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 *     sub_18041B380 @ 0x18041B380 (sub_18041B380.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1800D1150(__int64 a1)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_DWORD *)(a1 + 428) )
  {
    *(_DWORD *)(a1 + 428) = 1;
    ppvOut = 0LL;
    sub_18001DEC0((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 448), &stru_1805F6420, &stru_1805F6420, &ppvOut) >= 0 )
      *(_DWORD *)(a1 + 428) = ((*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 176LL))(ppvOut) != 0) + 1;
    sub_18001DEC0((__int64 *)&ppvOut);
  }
  return *(_DWORD *)(a1 + 428) == 1;
}
