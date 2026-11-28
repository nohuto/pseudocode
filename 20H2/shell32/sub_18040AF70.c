/*
 * XREFs of sub_18040AF70 @ 0x18040AF70
 * Callers:
 *     sub_18040ABAC @ 0x18040ABAC (sub_18040ABAC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040AE40 @ 0x18040AE40 (sub_18040AE40.c)
 */

__int64 __fastcall sub_18040AF70(__int64 a1)
{
  __int64 result; // rax

  result = 1LL;
  if ( !*(_BYTE *)(a1 + 269) && !*(_BYTE *)(a1 + 268) )
  {
    result = sub_18040AE40(a1, 0LL);
    if ( (int)result >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 248) + 168LL))(*(_QWORD *)(a1 + 248));
      return 0LL;
    }
  }
  return result;
}
