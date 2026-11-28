/*
 * XREFs of ?_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z @ 0x1800FEA50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180031BFC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

unsigned __int16 *__fastcall CRegSupport::_GetRoot(CRegSupport *this, unsigned __int16 *a2, unsigned int a3)
{
  int v5; // eax
  size_t cchDest; // [rsp+40h] [rbp+8h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+48h] [rbp+10h] BYREF

  v5 = StringCchCopyExW(a2, a3, *((const unsigned __int16 **)this + 1), &pszDest, &cchDest, 0);
  if ( v5 < 0 )
    goto LABEL_7;
  if ( *((_QWORD *)this + 2) )
  {
    if ( (int)StringCchCopyExW(pszDest, cchDest, L"\\", &pszDest, &cchDest, 0) < 0 )
    {
LABEL_7:
      *a2 = 0;
      return a2;
    }
    v5 = StringCchCopyW((char *)pszDest, cchDest, *((char **)this + 2));
  }
  if ( v5 < 0 )
    goto LABEL_7;
  return a2;
}
