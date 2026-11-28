/*
 * XREFs of ?StrChrW@CRegParser@ATL@@KAPEAGPEAGG@Z @ 0x18008E59C
 * Callers:
 *     ?PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z @ 0x18008CC28 (-PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18008D3B8 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall ATL::CRegParser::StrChrW(unsigned __int16 *lpsz, __int16 a2)
{
  __int64 v2; // rbx
  WCHAR *result; // rax
  WCHAR i; // cx

  v2 = 0LL;
  result = (WCHAR *)lpsz;
  if ( lpsz )
  {
    for ( i = *lpsz; i; i = *result )
    {
      if ( i == a2 )
        return result;
      result = CharNextW(result);
    }
    return (WCHAR *)v2;
  }
  return result;
}
