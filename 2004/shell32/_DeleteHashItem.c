/*
 * XREFs of _DeleteHashItem @ 0x1801B2E40
 * Callers:
 *     EnumHashItems @ 0x1801B2D1C (EnumHashItems.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

HLOCAL __fastcall DeleteHashItem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( *(_QWORD *)a4 )
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))a4)(a1, a2, a3, *(_QWORD *)(a4 + 8));
  return LocalFree((HLOCAL)(a2 - *(unsigned int *)(*(_QWORD *)a1 + 8LL) - 12));
}
