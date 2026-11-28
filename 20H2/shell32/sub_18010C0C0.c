/*
 * XREFs of sub_18010C0C0 @ 0x18010C0C0
 * Callers:
 *     sub_180107E00 @ 0x180107E00 (sub_180107E00.c)
 *     sub_18010C0B0 @ 0x18010C0B0 (sub_18010C0B0.c)
 *     sub_18012D9D0 @ 0x18012D9D0 (sub_18012D9D0.c)
 *     sub_18012D9E0 @ 0x18012D9E0 (sub_18012D9E0.c)
 *     sub_18012D9F0 @ 0x18012D9F0 (sub_18012D9F0.c)
 *     sub_180266FB0 @ 0x180266FB0 (sub_180266FB0.c)
 *     sub_180324260 @ 0x180324260 (sub_180324260.c)
 *     sub_18039F830 @ 0x18039F830 (sub_18039F830.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010C0C0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
