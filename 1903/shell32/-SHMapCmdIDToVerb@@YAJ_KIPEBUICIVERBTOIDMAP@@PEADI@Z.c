/*
 * XREFs of ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x18001937C
 * Callers:
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x180019320 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CCDBurn@@UEAAJ_KIPEAIPEADI@Z @ 0x1801AB0F0 (-GetCommandString@CCDBurn@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x1801D6E88 (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x18020AF00 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x18020B3EC (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1802F2580 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CMergedFldrContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18032D0F0 (-GetCommandString@CMergedFldrContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CNullSpaceContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1803F6160 (-GetCommandString@CNullSpaceContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180498B10 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18049E3C0 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x1800193EC (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180093234 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall SHMapCmdIDToVerb(
        const CHAR *a1,
        char a2,
        const struct ICIVERBTOIDMAP *a3,
        char *a4,
        unsigned int a5)
{
  int v6; // ebx
  const struct ICIVERBTOIDMAP *v7; // rax
  int v8; // edi
  const unsigned __int16 *v9; // r8
  const char *v11; // r8

  v6 = a2 & 4;
  v7 = _CmdIDToMap(a1, v6, a3);
  v8 = 0;
  if ( v6 )
  {
    if ( v7 && (v9 = *(const unsigned __int16 **)v7) != 0LL )
      v8 = 1;
    else
      v9 = &pszStart;
    StringCchCopyW((unsigned __int16 *)a4, a5, v9);
  }
  else
  {
    if ( v7 && (v11 = (const char *)*((_QWORD *)v7 + 1)) != 0LL )
      v8 = 1;
    else
      v11 = byte_1805CA0E8;
    StringCchCopyA(a4, a5, v11);
  }
  return v8 == 0 ? 0x80004005 : 0;
}
