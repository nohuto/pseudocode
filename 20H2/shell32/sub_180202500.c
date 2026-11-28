/*
 * XREFs of sub_180202500 @ 0x180202500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180202590 @ 0x180202590 (sub_180202590.c)
 *     sub_180202EF8 @ 0x180202EF8 (sub_180202EF8.c)
 */

__int64 __fastcall sub_180202500(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( a2 == 1 )
      sub_180202EF8(a1 - 8, *(unsigned int *)(a3 + 40));
  }
  else if ( (*(int (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 88) + 128LL))(
              *(_QWORD *)(a1 + 88),
              &stru_18060E120,
              &v5) >= 0 )
  {
    sub_180202590(a1, v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
