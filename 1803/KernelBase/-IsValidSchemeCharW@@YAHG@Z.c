/*
 * XREFs of ?IsValidSchemeCharW@@YAHG@Z @ 0x18000DAC8
 * Callers:
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x18000D2E0 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180047190 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 * Callees:
 *     ?IsAsciiCharW@@YAHG@Z @ 0x18000DAF0 (-IsAsciiCharW@@YAHG@Z.c)
 */

__int64 __fastcall IsValidSchemeCharW(unsigned __int16 a1)
{
  char v1; // cl

  if ( (unsigned int)IsAsciiCharW(a1) )
    return IsSafe(v1, 5u);
  else
    return 0LL;
}
