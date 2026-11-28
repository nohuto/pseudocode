/*
 * XREFs of sub_180469EB0 @ 0x180469EB0
 * Callers:
 *     sub_180137960 @ 0x180137960 (sub_180137960.c)
 *     sub_180137970 @ 0x180137970 (sub_180137970.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180469EB0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))(a1 + 24))(a1 + 24, 1LL);
  return v1;
}
