/*
 * XREFs of ?GetValidSubstitute@@YAGPEBG0@Z @ 0x1804C9D44
 * Callers:
 *     ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z @ 0x1804C9954 (-CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z.c)
 * Callees:
 *     ?IsValidChar@@YAHGPEBG0@Z @ 0x1804C9E70 (-IsValidChar@@YAHGPEBG0@Z.c)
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
  return asc_18061C050[v2];
}
