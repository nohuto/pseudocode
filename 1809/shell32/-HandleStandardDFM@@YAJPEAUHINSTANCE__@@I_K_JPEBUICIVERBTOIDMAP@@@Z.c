/*
 * XREFs of ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802076FC
 * Callers:
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180206D30 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180242340 (-CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18027AA40 (-CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802BDB80 (-CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802E8030 (-CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802EA2B0 (-_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18034EB90 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18037E0E0 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CNetFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803820E0 (-CallBack@CNetFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803868E0 (-_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803881A0 (-_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CResultsMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18038FF90 (-CallBack@CResultsMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1800155AC (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18001561C (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801C9FFC (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 */

__int64 __fastcall HandleStandardDFM(HINSTANCE a1, int a2, WCHAR *a3, WCHAR *a4, const struct ICIVERBTOIDMAP *a5)
{
  unsigned int v7; // ecx
  unsigned int v8; // eax
  const struct ICIVERBTOIDMAP *v9; // rax
  int v10; // ecx

  switch ( a2 )
  {
    case 5:
      v8 = SHMapCmdIDToHelpText((const WCHAR *)(unsigned __int16)a3, 1, g_hinst, a5, a4, WORD1(a3));
      goto LABEL_18;
    case 9:
      return _CmdIDToMap(a3, 4, a5) == 0LL;
    case 11:
      v8 = SHMapCmdIDToHelpText((const WCHAR *)(unsigned __int16)a3, 5, g_hinst, a5, a4, WORD1(a3));
LABEL_18:
      v7 = v8;
      if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147467263 && a2 != 13 )
        return 1;
      return v7;
  }
  if ( a2 != 13 )
  {
    if ( a2 == 15 )
    {
      v8 = SHMapCmdIDToVerb((const CHAR *)(unsigned __int16)a3, 4, a5, (char *)a4, WORD1(a3));
    }
    else
    {
      if ( a2 != 16 )
        return (unsigned int)-2147467263;
      v8 = SHMapCmdIDToVerb((const CHAR *)(unsigned __int16)a3, 0, a5, (char *)a4, WORD1(a3));
    }
    goto LABEL_18;
  }
  v9 = _CmdIDToMap(a4, 1, a5);
  if ( v9 )
    v10 = *((_DWORD *)v9 + 4);
  else
    v10 = -1;
  *(_DWORD *)a3 = v10;
  return v9 == 0LL ? 0x80004005 : 0;
}
