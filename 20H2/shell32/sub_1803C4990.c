/*
 * XREFs of sub_1803C4990 @ 0x1803C4990
 * Callers:
 *     sub_180134C20 @ 0x180134C20 (sub_180134C20.c)
 *     sub_180134C30 @ 0x180134C30 (sub_180134C30.c)
 *     sub_180134C40 @ 0x180134C40 (sub_180134C40.c)
 *     sub_180134C50 @ 0x180134C50 (sub_180134C50.c)
 *     sub_180134C60 @ 0x180134C60 (sub_180134C60.c)
 *     sub_180134C70 @ 0x180134C70 (sub_180134C70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C4990(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 32);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 1LL);
  return v1;
}
