/*
 * XREFs of ?GetValidSubstitute@@YAGPEBG0@Z @ 0x1804CAE94
 * Callers:
 *     ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z @ 0x1804CAA98 (-CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z.c)
 * Callees:
 *     ?IsValidChar@@YAHGPEBG0@Z @ 0x1804CAFC0 (-IsValidChar@@YAHGPEBG0@Z.c)
 */

__int64 __fastcall GetValidSubstitute(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int v2; // ebx
  unsigned __int16 *i; // rdi

  v2 = 0;
  for ( i = L"_ ~"; !IsValidChar(*i, a1, a2); ++i )
  {
    if ( (unsigned int)++v2 >= 3 )
      return 0LL;
  }
  return asc_1806202E0[v2];
}
