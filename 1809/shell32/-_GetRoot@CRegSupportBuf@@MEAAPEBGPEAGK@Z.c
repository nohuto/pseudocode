/*
 * XREFs of ?_GetRoot@CRegSupportBuf@@MEAAPEBGPEAGK@Z @ 0x1804851D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

char *__fastcall CRegSupportBuf::_GetRoot(CRegSupportBuf *this, char *a2, unsigned int a3)
{
  __int64 v4; // rbx

  v4 = 0LL;
  if ( (int)StringCchCopyW(a2, a3, (char *)this + 48) >= 0 )
    return a2;
  return (char *)v4;
}
