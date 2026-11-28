/*
 * XREFs of ?DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z @ 0x180420B20
 * Callers:
 *     <none>
 * Callees:
 *     ?DDE_HandleDisconnect@@YAXPEAUHCONV__@@@Z @ 0x18042156C (-DDE_HandleDisconnect@@YAXPEAUHCONV__@@@Z.c)
 */

HDDEDATA __fastcall DDECallback(UINT wType, UINT wFmt, HCONV hConv, HSZ hsz1, HSZ hsz2, HDDEDATA hData)
{
  UINT v6; // ecx
  UINT v7; // ecx
  UINT v8; // ecx
  int v9; // ecx

  if ( wType > 0x8072 )
  {
    if ( wType == 32962 )
      DDE_HandleDisconnect(hConv);
  }
  else
  {
    if ( wType == 32882 )
      return DDE_HandleConnectConfirm(hConv);
    v6 = wType - 4194;
    if ( v6 )
    {
      v7 = v6 - 4174;
      if ( !v7 )
      {
        if ( hsz1 == g_hszTopic || hsz1 == g_hszAppProps )
          return DDE_HandleRequest(hsz2, hConv);
        return 0LL;
      }
      v8 = v7 - 50;
      if ( !v8 )
        return DDE_HandleWildConnects();
      v9 = v8 - 7982;
      if ( v9 )
      {
        if ( v9 == 64 )
          return HandleDDEExecute(hData, hConv);
        return 0LL;
      }
      return (HDDEDATA)0x8000;
    }
    if ( hsz1 == g_hszTopic && hsz2 == g_hszService
      || hsz1 == g_hszAppProps && (hsz2 == g_hszShell || hsz2 == g_hszFolders) )
    {
      return (HDDEDATA)0x8000;
    }
  }
  return 0LL;
}
