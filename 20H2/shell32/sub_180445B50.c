/*
 * XREFs of sub_180445B50 @ 0x180445B50
 * Callers:
 *     sub_180445DF4 @ 0x180445DF4 (sub_180445DF4.c)
 *     sub_1804464D0 @ 0x1804464D0 (sub_1804464D0.c)
 *     sub_180446B14 @ 0x180446B14 (sub_180446B14.c)
 *     sub_1804474D8 @ 0x1804474D8 (sub_1804474D8.c)
 *     sub_18044A220 @ 0x18044A220 (sub_18044A220.c)
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180445B50(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL))(v2, a2);
  else
    return 0LL;
}
