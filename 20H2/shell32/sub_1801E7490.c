/*
 * XREFs of sub_1801E7490 @ 0x1801E7490
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E7490(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v1 = *(_QWORD *)(a1 + 848);
  v2 = 0;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  else
    return (unsigned int)-2147467259;
  return v2;
}
