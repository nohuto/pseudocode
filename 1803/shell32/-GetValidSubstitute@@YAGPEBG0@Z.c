/*
 * XREFs of ?GetValidSubstitute@@YAGPEBG0@Z @ 0x180456A18
 * Callers:
 *     ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z @ 0x18045664C (-CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z.c)
 * Callees:
 *     ?IsValidChar@@YAHGPEBG0@Z @ 0x180456B34 (-IsValidChar@@YAHGPEBG0@Z.c)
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
  return asc_1805A1190[v2];
}
