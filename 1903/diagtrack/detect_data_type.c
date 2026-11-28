/*
 * XREFs of detect_data_type @ 0x1801ED494
 * Callers:
 *     _tr_flush_block @ 0x1801ECBC0 (_tr_flush_block.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall detect_data_type(_WORD *a1)
{
  _WORD *v1; // rax
  __int64 v2; // r8
  unsigned int v3; // edx
  __int64 v4; // rax
  _WORD *i; // rcx

  v1 = a1 + 94;
  v2 = 0LL;
  v3 = -201342849;
  do
  {
    if ( (v3 & 1) != 0 && *v1 )
      return 0LL;
    ++v2;
    v3 >>= 1;
    v1 += 2;
  }
  while ( v2 <= 31 );
  if ( !a1[112] && !a1[114] && !a1[120] )
  {
    v4 = 32LL;
    for ( i = a1 + 158; !*i; i += 2 )
    {
      if ( ++v4 >= 256 )
        return 0LL;
    }
  }
  return 1LL;
}
