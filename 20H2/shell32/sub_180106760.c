/*
 * XREFs of sub_180106760 @ 0x180106760
 * Callers:
 *     SHCreateDefaultExtractIcon @ 0x1800E2340 (SHCreateDefaultExtractIcon.c)
 *     sub_180106750 @ 0x180106750 (sub_180106750.c)
 *     sub_180130EB0 @ 0x180130EB0 (sub_180130EB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180106760(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
  return v1;
}
