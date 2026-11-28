/*
 * XREFs of sub_1801C3A6C @ 0x1801C3A6C
 * Callers:
 *     sub_180060960 @ 0x180060960 (sub_180060960.c)
 *     sub_1800C6CD0 @ 0x1800C6CD0 (sub_1800C6CD0.c)
 * Callees:
 *     sub_18002F494 @ 0x18002F494 (sub_18002F494.c)
 *     sub_1800625D0 @ 0x1800625D0 (sub_1800625D0.c)
 *     sub_1801C39BC @ 0x1801C39BC (sub_1801C39BC.c)
 */

void __fastcall sub_1801C3A6C(__int64 a1)
{
  if ( !sub_1800625D0() && sub_1801C39BC((RTL_SRWLOCK *)a1) )
    sub_18002F494((LPCRITICAL_SECTION)(*(_QWORD *)(a1 + 24) + 200LL), *(PSRWLOCK *)(a1 + 24));
}
