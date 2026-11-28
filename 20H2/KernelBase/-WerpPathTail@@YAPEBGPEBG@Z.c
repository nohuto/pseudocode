/*
 * XREFs of ?WerpPathTail@@YAPEBGPEBG@Z @ 0x18011C1B4
 * Callers:
 *     WerpIsProcessInAeDebugExclusionList @ 0x18011CCBC (WerpIsProcessInAeDebugExclusionList.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall WerpPathTail(const unsigned __int16 *a1)
{
  __int64 v3; // rax
  const unsigned __int16 *v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // r9
  const unsigned __int16 *v7; // r8

  if ( !a1 )
    return 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  v4 = &a1[v3];
  while ( 1 )
  {
    v7 = v4;
    if ( v4 <= a1 )
      break;
    v5 = *--v4;
    LOWORD(v5) = v5 - 47;
    if ( (unsigned __int16)v5 <= 0x2Du )
    {
      v6 = 0x200000000801LL;
      if ( _bittest64(&v6, v5) )
        break;
    }
  }
  return v7;
}
