/*
 * XREFs of sub_18053EA60 @ 0x18053EA60
 * Callers:
 *     sub_18053DB7C @ 0x18053DB7C (sub_18053DB7C.c)
 *     sub_18053ECE0 @ 0x18053ECE0 (sub_18053ECE0.c)
 *     sub_18053EF10 @ 0x18053EF10 (sub_18053EF10.c)
 *     sub_180540A3C @ 0x180540A3C (sub_180540A3C.c)
 *     sub_180541800 @ 0x180541800 (sub_180541800.c)
 *     sub_180541928 @ 0x180541928 (sub_180541928.c)
 *     sub_180541FAC @ 0x180541FAC (sub_180541FAC.c)
 *     sub_18054C5C8 @ 0x18054C5C8 (sub_18054C5C8.c)
 *     sub_18054D4D0 @ 0x18054D4D0 (sub_18054D4D0.c)
 *     sub_18054D5D4 @ 0x18054D5D4 (sub_18054D5D4.c)
 *     sub_18054D8A0 @ 0x18054D8A0 (sub_18054D8A0.c)
 *     sub_18054DD44 @ 0x18054DD44 (sub_18054DD44.c)
 *     sub_18054F7B0 @ 0x18054F7B0 (sub_18054F7B0.c)
 *     sub_18054F9C8 @ 0x18054F9C8 (sub_18054F9C8.c)
 *     sub_180550470 @ 0x180550470 (sub_180550470.c)
 *     sub_1805505C0 @ 0x1805505C0 (sub_1805505C0.c)
 *     sub_180550A10 @ 0x180550A10 (sub_180550A10.c)
 *     sub_180550A50 @ 0x180550A50 (sub_180550A50.c)
 *     sub_180550B60 @ 0x180550B60 (sub_180550B60.c)
 *     sub_180550C80 @ 0x180550C80 (sub_180550C80.c)
 *     sub_1805510B0 @ 0x1805510B0 (sub_1805510B0.c)
 *     sub_1805513F0 @ 0x1805513F0 (sub_1805513F0.c)
 *     sub_180551470 @ 0x180551470 (sub_180551470.c)
 *     sub_180551560 @ 0x180551560 (sub_180551560.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053EA60(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v1;
}
