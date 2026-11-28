/*
 * XREFs of ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x18034C780
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18029E840 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18034B95C (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 * Callees:
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x18034C398 (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 */

__int64 __fastcall _GetRecommendedApp(const unsigned __int16 *a1, char **a2)
{
  __int64 result; // rax
  int v4; // [rsp+40h] [rbp+18h] BYREF

  result = _GetRecommededAndRegisteredApps(a1, a2, &v4);
  if ( (int)result >= 0 && !*a2 )
    return 2147942402LL;
  return result;
}
