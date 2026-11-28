/*
 * XREFs of sub_18053B6A8 @ 0x18053B6A8
 * Callers:
 *     sub_18054710C @ 0x18054710C (sub_18054710C.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053B6A8(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64))
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = a1 + 320;
  result = sub_1800DE7B0((__int64 *)(a1 + 320));
  if ( a2 )
    return (**a2)(a2, &stru_18060C210, v2);
  return result;
}
