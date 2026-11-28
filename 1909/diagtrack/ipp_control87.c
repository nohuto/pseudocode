/*
 * XREFs of ipp_control87 @ 0x1802914F3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ipp_control87(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  unsigned __int64 v3; // r9
  __int16 v5; // [rsp+0h] [rbp-28h]

  v2 = 0LL;
  if ( (v5 & 1) != 0 )
    v2 = 16LL;
  if ( (v5 & 4) != 0 )
    v2 |= 8uLL;
  if ( (v5 & 8) != 0 )
    v2 |= 4uLL;
  if ( (v5 & 0x10) != 0 )
    v2 |= 2uLL;
  if ( (v5 & 0x20) != 0 )
    v2 |= 1uLL;
  if ( (v5 & 2) != 0 )
    v2 |= 0x80000uLL;
  v3 = ((unsigned __int64)(v5 & 0xC00) >> 6) | v2;
  if ( (v5 & 0x300) != 0 && (v5 & 0x300) == 0x200LL )
    v3 |= 0x10000uLL;
  if ( (v5 & 0x1000) != 0 )
    v3 |= 0x40000uLL;
  return ~a2 & v3 | a2 & a1;
}
