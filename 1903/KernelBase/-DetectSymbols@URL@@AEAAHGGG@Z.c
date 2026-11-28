/*
 * XREFs of ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x18002A4C8
 * Callers:
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x180028998 (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180029EE4 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x18002A3DC (-DetectPath@URL@@QEAAHXZ.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x18002A41C (-DetectServer@URL@@QEAAHXZ.c)
 *     ?DefaultDetectServer@URL@@AEAAHXZ @ 0x18002A478 (-DefaultDetectServer@URL@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall URL::DetectSymbols(URL *this, __int16 a2, __int16 a3)
{
  _WORD *i; // r9
  __int64 result; // rax

  for ( i = (_WORD *)*((_QWORD *)this + 1); ((*i - 9) & 0xFFFA) == 0 && *i != 14; ++i )
    ;
  result = 0LL;
  if ( *i && (*i == a2 || *i == a3) )
    return 1LL;
  return result;
}
