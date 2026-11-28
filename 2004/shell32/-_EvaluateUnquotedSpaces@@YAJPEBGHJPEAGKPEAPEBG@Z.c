/*
 * XREFs of ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x180229EC4
 * Callers:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x18006E830 (SHEvaluateSystemCommandTemplateWithOptions.c)
 * Callees:
 *     ?_PathExeExists@@YAJPEAG@Z @ 0x1800B9B44 (-_PathExeExists@@YAJPEAG@Z.c)
 *     ?_CopyExe@@YAJPEAG_KPEBG1@Z @ 0x180229E7C (-_CopyExe@@YAJPEAG_KPEBG1@Z.c)
 *     ?_PathGuessNextBestArgs@@YAPEAGPEBG@Z @ 0x18022A00C (-_PathGuessNextBestArgs@@YAPEAGPEBG@Z.c)
 */

__int64 __fastcall _EvaluateUnquotedSpaces(
        char *a1,
        __int64 a2,
        int a3,
        char *a4,
        unsigned int a5,
        const unsigned __int16 **a6)
{
  const WCHAR *v9; // rbx
  unsigned __int16 *BestArgs; // rax
  __int64 v11; // rdx
  __int64 result; // rax

  v9 = *a6;
  do
  {
    BestArgs = _PathGuessNextBestArgs(v9);
    v9 = BestArgs;
    if ( BestArgs )
    {
      a3 = _CopyExe(a4, v11, a1, ((char *)BestArgs - a1) >> 1);
      if ( a3 < 0 )
        continue;
      a3 = _PathExeExists((unsigned __int16 *)a4);
    }
    if ( a3 >= 0 )
      break;
  }
  while ( v9 && *v9 );
  result = (unsigned int)a3;
  *a6 = v9;
  return result;
}
