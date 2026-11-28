/*
 * XREFs of sub_1800EF9EC @ 0x1800EF9EC
 * Callers:
 *     sub_1800EF284 @ 0x1800EF284 (sub_1800EF284.c)
 *     sub_1800EF950 @ 0x1800EF950 (sub_1800EF950.c)
 *     sub_1800F6268 @ 0x1800F6268 (sub_1800F6268.c)
 *     sub_1803411B0 @ 0x1803411B0 (sub_1803411B0.c)
 *     sub_180367740 @ 0x180367740 (sub_180367740.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1800EF9EC(IUnknown *punk)
{
  BOOL v2; // ebx
  void *v3; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0LL;
  ppvOut = 0LL;
  if ( punk )
  {
    v2 = IUnknown_QueryService(punk, &stru_1805FD8A0, &stru_1805FD8B0, &ppvOut) >= 0;
    v3 = ppvOut;
  }
  if ( v3 )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}
