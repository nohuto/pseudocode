/*
 * XREFs of sub_1804831B0 @ 0x1804831B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802AB9FC @ 0x1802AB9FC (sub_1802AB9FC.c)
 */

__int64 __fastcall sub_1804831B0(__int64 a1)
{
  signed int v1; // eax
  unsigned int v2; // ebx

  v1 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  v2 = v1;
  if ( v1 < 0 )
    sub_1802AB9FC(v1);
  return v2;
}
