/*
 * XREFs of ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803838A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180006650 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x18001DEB8 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800284BC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x18003D470 (CDefFolderMenu_MergeMenu.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800DBDE4 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1800DE2CC (-GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F7584 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x18020B3EC (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     CPL_Open @ 0x180216E1C (CPL_Open.c)
 *     DataObj_GetHIDA @ 0x1804E68B0 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CControlPanelFolder::CallBack(
        CControlPanelFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int ExecName; // ebx
  _DWORD *HIDA; // rax
  const void *v11; // rcx
  _DWORD *v12; // rsi
  int v13; // edi
  __int64 v14; // rbp
  const struct _ITEMIDLIST_RELATIVE *v15; // rcx
  const struct _IDCONTROL *v16; // rax
  int v17; // esi
  HMENU v18; // rcx
  MENUITEMINFOW mii; // [rsp+30h] [rbp-4C8h] BYREF
  struct tagSTGMEDIUM v21; // [rsp+80h] [rbp-478h] BYREF
  unsigned __int16 v22[528]; // [rsp+A0h] [rbp-458h] BYREF

  ExecName = 0;
  if ( a5 == 1 )
  {
    v17 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 0x168u, 0, a7);
    if ( (a6 & 0x100) != 0 || (unsigned int)IsOS_OS_ANYSERVER() )
    {
      if ( *((_QWORD *)this + 9) || (int)LoadShield((HBITMAP *)this + 9) >= 0 )
      {
        memset_0(&mii, 0, sizeof(mii));
        v18 = *(HMENU *)a7;
        mii.hbmpItem = (HBITMAP)*((_QWORD *)this + 9);
        mii.cbSize = 80;
        mii.fMask = 128;
        if ( SetMenuItemInfoW(v18, v17 + 32, 0, &mii) )
          SHEnableMenuCheckMarkOrBmp(*(HMENU *)a7);
      }
    }
    else
    {
      DeleteMenu(*(HMENU *)a7, v17 + 32, 0);
    }
    if ( (a6 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a7, v17 + 25, 0);
    return 1;
  }
  else if ( a5 == 2 )
  {
    HIDA = (_DWORD *)DataObj_GetHIDA(a4, &v21, a3);
    v12 = HIDA;
    if ( HIDA )
    {
      v13 = *HIDA - 1;
      if ( v13 >= 0 )
      {
        v14 = (unsigned int)*HIDA;
        do
        {
          v15 = 0LL;
          if ( v13 == -1 || (unsigned int)v13 < *v12 )
            v15 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v12 + (unsigned int)v12[v14 + 1]);
          v16 = CControlPanelFolder::_IsValid(v15);
          if ( v16 )
          {
            if ( a6 == 25 || a6 == 32 )
            {
              ExecName = CControlPanelFolder::GetExecName(v16, 0, v22, 0x20Bu);
              if ( ExecName >= 0 )
              {
                CPL_Open(v22, a3, a6 == 32);
                ExecName = 0;
              }
            }
            else
            {
              ExecName = 1;
            }
          }
          else
          {
            ExecName = -2147467259;
          }
          v14 = (unsigned int)(v14 - 1);
          --v13;
        }
        while ( v13 >= 0 );
      }
      ReleaseStgMediumHGLOBAL(v11, &v21);
    }
  }
  else if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
  {
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           (WCHAR *)a6,
                           (WCHAR *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_1805ACC70);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)ExecName;
}
