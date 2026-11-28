/*
 * XREFs of sub_1800BC10C @ 0x1800BC10C
 * Callers:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 *     sub_1800BC0B4 @ 0x1800BC0B4 (sub_1800BC0B4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BC10C(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 624LL))(a1, &v3) >= 0 )
    return v3;
  return v1;
}
