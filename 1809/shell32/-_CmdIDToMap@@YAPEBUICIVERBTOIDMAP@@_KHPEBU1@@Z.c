/*
 * XREFs of ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18001561C
 * Callers:
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x180015550 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1800155AC (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800A89D0 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801AAA00 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801C9FFC (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x1801D4008 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x180207210 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802076FC (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1802ECB00 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x180378450 (-_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1804957B0 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18049AA50 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     <none>
 */

const struct ICIVERBTOIDMAP *__fastcall _CmdIDToMap(const WCHAR *pszStr1, int a2, const struct ICIVERBTOIDMAP *a3)
{
  int v3; // eax
  const struct ICIVERBTOIDMAP *v4; // rbx
  const CHAR *v7; // rdx

  v3 = *((_DWORD *)a3 + 4);
  v4 = a3;
  if ( (unsigned __int64)pszStr1 < 0x10000 )
  {
    while ( v3 != -1 )
    {
      if ( v3 == (_DWORD)pszStr1 )
        return v4;
      v3 = *((_DWORD *)v4 + 10);
      v4 = (const struct ICIVERBTOIDMAP *)((char *)v4 + 24);
    }
    return 0LL;
  }
  if ( a2 )
  {
    if ( v3 != -1 )
    {
      while ( !*(_QWORD *)v4 || StrCmpICW(pszStr1, *(LPCWSTR *)v4) )
      {
        v4 = (const struct ICIVERBTOIDMAP *)((char *)v4 + 24);
        if ( *((_DWORD *)v4 + 4) == -1 )
          return 0LL;
      }
      return v4;
    }
  }
  else if ( v3 != -1 )
  {
    while ( 1 )
    {
      v7 = (const CHAR *)*((_QWORD *)v4 + 1);
      if ( v7 )
      {
        if ( !StrCmpICA((LPCSTR)pszStr1, v7) )
          break;
      }
      v4 = (const struct ICIVERBTOIDMAP *)((char *)v4 + 24);
      if ( *((_DWORD *)v4 + 4) == -1 )
        return 0LL;
    }
    return v4;
  }
  return 0LL;
}
