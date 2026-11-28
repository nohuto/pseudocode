/*
 * XREFs of sub_140050000 @ 0x140050000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400518E4 @ 0x1400518E4 (sub_1400518E4.c)
 */

__int64 __fastcall sub_140050000(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)a1 )
    return sub_1400518E4((LPCRITICAL_SECTION)(a1 + 168), (PSRWLOCK)(a1 + 32));
  return result;
}
