/*
 * XREFs of sub_18001A2A0 @ 0x18001A2A0
 * Callers:
 *     sub_180131E60 @ 0x180131E60 (sub_180131E60.c)
 *     sub_180131E70 @ 0x180131E70 (sub_180131E70.c)
 *     sub_180131E80 @ 0x180131E80 (sub_180131E80.c)
 *     sub_180131E90 @ 0x180131E90 (sub_180131E90.c)
 *     sub_180131EA0 @ 0x180131EA0 (sub_180131EA0.c)
 *     sub_180131EB0 @ 0x180131EB0 (sub_180131EB0.c)
 *     sub_180131EC0 @ 0x180131EC0 (sub_180131EC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001A2A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 49);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
