/*
 * XREFs of sub_1804D2BFC @ 0x1804D2BFC
 * Callers:
 *     sub_1804D0434 @ 0x1804D0434 (sub_1804D0434.c)
 *     sub_1804D09EC @ 0x1804D09EC (sub_1804D09EC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804D2BFC(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8

  v2 = *a2;
  *a1 = *a2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return 0LL;
}
