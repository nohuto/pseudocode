/*
 * XREFs of ?_CopyExe@@YAJPEAG_KPEBG1@Z @ 0x18001E1D0
 * Callers:
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x18001E0DC (-_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z.c)
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x1801BB5EC (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800625A4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall _CopyExe(PWSTR psz, __int64 a2, const unsigned __int16 *a3, unsigned __int64 a4)
{
  int v5; // ebx

  v5 = StringCchCopyNW(psz, 0x104uLL, a3, a4);
  if ( v5 >= 0 )
    StrTrimW(psz, L" \t");
  return (unsigned int)v5;
}
