/*
 * XREFs of sub_180026760 @ 0x180026760
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002F494 @ 0x18002F494 (sub_18002F494.c)
 */

__int64 __fastcall sub_180026760(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)a1 )
    return sub_18002F494((LPCRITICAL_SECTION)(a1 + 176), (PSRWLOCK)(a1 + 32));
  return result;
}
