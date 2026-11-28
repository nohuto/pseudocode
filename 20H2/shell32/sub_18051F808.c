/*
 * XREFs of sub_18051F808 @ 0x18051F808
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     sub_1800C4960 @ 0x1800C4960 (sub_1800C4960.c)
 *     sub_18042B690 @ 0x18042B690 (sub_18042B690.c)
 *     sub_18042BA40 @ 0x18042BA40 (sub_18042BA40.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051F808(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 888LL))(a1, &v3) >= 0 )
    return v3;
  return v1;
}
