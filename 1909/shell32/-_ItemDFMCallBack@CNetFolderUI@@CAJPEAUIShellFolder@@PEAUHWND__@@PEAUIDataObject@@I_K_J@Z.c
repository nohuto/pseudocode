/*
 * XREFs of ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804357E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18000504C (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18000508C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x180087050 (CDefFolderMenu_MergeMenu.c)
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x18020A9CC (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     _StartNetConnectDisconnectDialog @ 0x18028A14C (_StartNetConnectDisconnectDialog.c)
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180435694 (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolderUI::_ItemDFMCallBack(
        IShellFolder *psf,
        __int64 hwnd,
        IDataObject *pdtobj,
        UINT uMsg,
        WCHAR *wParam,
        LPARAM lParam)
{
  unsigned int v6; // ebx
  const struct IDNETRESOURCE *v9; // rcx
  struct _IDA *v10; // rsi
  UINT v11; // edi
  UINT i; // eax
  unsigned __int16 *v13; // rax
  void *v14; // rcx
  int v15; // ebp
  struct _IDA *v17; // [rsp+30h] [rbp-258h] BYREF
  struct tagSTGMEDIUM v18; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v19[264]; // [rsp+50h] [rbp-238h] BYREF

  v6 = 0;
  if ( uMsg != 1 )
  {
    if ( uMsg == 5 || uMsg == 9 || uMsg == 11 )
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_1805AF968,
                             uMsg,
                             wParam,
                             (WCHAR *)lParam,
                             (const struct ICIVERBTOIDMAP *)&stru_1805AF968);
    if ( uMsg != 12 )
    {
      if ( uMsg != 13 && (uMsg <= 0xE || uMsg > 0x10) )
        return (unsigned int)-2147467263;
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_1805AF968,
                             uMsg,
                             wParam,
                             (WCHAR *)lParam,
                             (const struct ICIVERBTOIDMAP *)&stru_1805AF968);
    }
    if ( wParam != (WCHAR *)14 )
      return 1;
    if ( SHGetItemArrayFromDataObj(pdtobj, &v18, &v17) < 0 )
      return v6;
    v10 = v17;
    v11 = 0;
    for ( i = v17->cidl; v11 < v10->cidl; ++v11 )
    {
      v9 = 0LL;
      if ( v11 == -1 || v11 < i )
        v9 = (const struct IDNETRESOURCE *)((char *)v10 + *(&v10[1].cidl + v11));
      if ( *((char *)v9 + 2) < 0 )
      {
        v13 = CNetFolderUI::_CopyResName(v9, v19);
        LOBYTE(v14) = 1;
        StartNetConnectDisconnectDialog(v14, hwnd, 1, (char *)v13);
      }
      i = v10->cidl;
    }
LABEL_30:
    ReleaseStgMediumHGLOBAL(v9, &v18);
    return v6;
  }
  if ( pdtobj )
  {
    v15 = *(_DWORD *)(lParam + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 0xE8u, 0, lParam);
    if ( SHGetItemArrayFromDataObj(pdtobj, &v18, &v17) >= 0 )
    {
      if ( v17 )
      {
        if ( v17->cidl )
        {
          v9 = (const struct IDNETRESOURCE *)((char *)v17 + v17[1].cidl);
          if ( v9 )
          {
            if ( *((char *)v9 + 2) < 0 && !SHRestricted(REST_NONETCONNECTDISCONNECT) )
              EnableMenuItem(*(HMENU *)lParam, v15 + 14, 8u);
          }
        }
      }
      goto LABEL_30;
    }
  }
  return v6;
}
