/*
 * XREFs of sub_1800F4550 @ 0x1800F4550
 * Callers:
 *     sub_1800F44C0 @ 0x1800F44C0 (sub_1800F44C0.c)
 *     sub_180387D9C @ 0x180387D9C (sub_180387D9C.c)
 *     sub_180413A58 @ 0x180413A58 (sub_180413A58.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F4550(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v1;
}
