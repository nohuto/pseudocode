/*
 * XREFs of ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x1804C1C54
 * Callers:
 *     ??1CBackPropSheetPage@@UEAA@XZ @ 0x1804C1150 (--1CBackPropSheetPage@@UEAA@XZ.c)
 *     ?_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ @ 0x1804C2500 (-_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ReleaseActiveDesktop(struct IActiveDesktop **a1)
{
  __int64 v2; // rcx

  v2 = (__int64)*a1;
  if ( v2 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2) )
    *a1 = 0LL;
  return 0LL;
}
