/*
 * XREFs of sub_1800C3CC0 @ 0x1800C3CC0
 * Callers:
 *     sub_180131630 @ 0x180131630 (sub_180131630.c)
 *     sub_180131640 @ 0x180131640 (sub_180131640.c)
 *     sub_180131650 @ 0x180131650 (sub_180131650.c)
 *     sub_180131660 @ 0x180131660 (sub_180131660.c)
 *     sub_18035B860 @ 0x18035B860 (sub_18035B860.c)
 *     sub_18044EC80 @ 0x18044EC80 (sub_18044EC80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C3CC0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  if ( !v1 && a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 40LL))(a1 + 32, 1LL);
  return v1;
}
