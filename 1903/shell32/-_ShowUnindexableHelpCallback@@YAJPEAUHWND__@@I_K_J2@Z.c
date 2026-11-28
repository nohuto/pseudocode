/*
 * XREFs of ?_ShowUnindexableHelpCallback@@YAJPEAUHWND__@@I_K_J2@Z @ 0x1804D5EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1801C9270 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 */

__int64 __fastcall _ShowUnindexableHelpCallback(HWND a1, int a2, __int64 a3, __int64 a4, unsigned __int16 *a5)
{
  if ( a2 == 3 )
    LaunchMSHelpTopic(a5);
  return 0LL;
}
