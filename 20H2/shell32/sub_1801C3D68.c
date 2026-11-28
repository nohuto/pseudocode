/*
 * XREFs of sub_1801C3D68 @ 0x1801C3D68
 * Callers:
 *     sub_1801C2E60 @ 0x1801C2E60 (sub_1801C2E60.c)
 *     sub_1801C2E80 @ 0x1801C2E80 (sub_1801C2E80.c)
 * Callees:
 *     sub_18002F494 @ 0x18002F494 (sub_18002F494.c)
 */

void __fastcall sub_1801C3D68(__int64 a1)
{
  if ( *(_BYTE *)a1 )
    sub_18002F494((LPCRITICAL_SECTION)(a1 + 104), (PSRWLOCK)(a1 + 32));
}
