/*
 * XREFs of sub_180469F4C @ 0x180469F4C
 * Callers:
 *     sub_180467224 @ 0x180467224 (sub_180467224.c)
 *     sub_180467870 @ 0x180467870 (sub_180467870.c)
 *     sub_1804678D0 @ 0x1804678D0 (sub_1804678D0.c)
 *     sub_180467940 @ 0x180467940 (sub_180467940.c)
 *     sub_180467A40 @ 0x180467A40 (sub_180467A40.c)
 *     sub_18046824C @ 0x18046824C (sub_18046824C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180469F4C(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v1;
}
