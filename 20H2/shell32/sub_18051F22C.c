/*
 * XREFs of sub_18051F22C @ 0x18051F22C
 * Callers:
 *     sub_18051EF98 @ 0x18051EF98 (sub_18051EF98.c)
 *     sub_18051F148 @ 0x18051F148 (sub_18051F148.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HLOCAL __fastcall sub_18051F22C(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 i; // rbx
  __int64 v5; // rcx

  for ( i = 0LL; i < a2; ++i )
  {
    v5 = a1[i];
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return LocalFree(a1);
}
