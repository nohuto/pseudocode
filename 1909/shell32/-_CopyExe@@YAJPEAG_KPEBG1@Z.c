/*
 * XREFs of ?_CopyExe@@YAJPEAG_KPEBG1@Z @ 0x1802064AC
 * Callers:
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x180205240 (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x1802064F4 (-_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800807B0 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall _CopyExe(char *psz, __int64 a2, char *a3, unsigned __int64 a4)
{
  int v5; // ebx

  v5 = StringCchCopyNW(psz, 260LL, a3, a4);
  if ( v5 >= 0 )
    StrTrimW((PWSTR)psz, L" \t");
  return (unsigned int)v5;
}
