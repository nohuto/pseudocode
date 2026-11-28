/*
 * XREFs of sub_1804196A4 @ 0x1804196A4
 * Callers:
 *     sub_18002B840 @ 0x18002B840 (sub_18002B840.c)
 *     sub_18040AC14 @ 0x18040AC14 (sub_18040AC14.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804196A4(__int64 a1, IUnknown *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx

  v4 = 0;
  IUnknown_Set((IUnknown **)(a1 + 360), a2);
  v5 = *(_QWORD *)(a1 + 376);
  if ( v5 )
    return (*(unsigned int (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v5 + 88LL))(v5, a2);
  return v4;
}
