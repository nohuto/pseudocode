/*
 * XREFs of ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180034420
 * Callers:
 *     ?DefaultDetectServer@URL@@AEAAHXZ @ 0x18002FDF8 (-DefaultDetectServer@URL@@AEAAHXZ.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x180031D24 (-DetectServer@URL@@QEAAHXZ.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032168 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x180032660 (-DetectPath@URL@@QEAAHXZ.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x180072428 (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 * Callees:
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180034830 (-IsInsignificantWhite@@YAHG@Z.c)
 */

__int64 __fastcall URL::DetectSymbols(URL *this)
{
  unsigned __int16 *i; // r10
  __int16 v2; // cx
  __int16 v3; // r8
  unsigned int v4; // r9d
  __int64 v5; // r10
  __int16 v6; // r11

  for ( i = (unsigned __int16 *)*((_QWORD *)this + 1);
        (unsigned int)IsInsignificantWhite(*i);
        i = (unsigned __int16 *)(v5 + 2) )
  {
    ;
  }
  if ( v2 && (v2 == v6 || v2 == v3) )
    return 1;
  return v4;
}
