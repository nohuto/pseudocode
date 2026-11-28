/*
 * XREFs of ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803B6DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180009908 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x180009948 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x18001A84C (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180023B34 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800E2B2C (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1800E4D70 (-GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180106120 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x18022EBBC (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x180231850 (CDefFolderMenu_MergeMenu.c)
 *     CPL_Open @ 0x18023C8BC (CPL_Open.c)
 *     DataObj_GetHIDA @ 0x18050E138 (DataObj_GetHIDA.c)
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
  const struct _IDA *HIDA; // rax
  const void *v11; // rcx
  const struct _IDA *v12; // r14
  signed int i; // edi
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  const struct _IDCONTROL *v15; // rax
  int v16; // esi
  HMENU v17; // rcx
  MENUITEMINFOW mii; // [rsp+30h] [rbp-4C8h] BYREF
  struct tagSTGMEDIUM v20; // [rsp+80h] [rbp-478h] BYREF
  unsigned __int16 v21[528]; // [rsp+A0h] [rbp-458h] BYREF

  ExecName = 0;
  if ( a5 == 1 )
  {
    v16 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 360, 0, a7);
    if ( (a6 & 0x100) != 0 || (unsigned int)IsOS_OS_ANYSERVER() )
    {
      if ( *((_QWORD *)this + 9) || (int)LoadShield((HBITMAP *)this + 9) >= 0 )
      {
        memset_0(&mii, 0, sizeof(mii));
        v17 = *(HMENU *)a7;
        mii.hbmpItem = (HBITMAP)*((_QWORD *)this + 9);
        mii.cbSize = 80;
        mii.fMask = 128;
        if ( SetMenuItemInfoW(v17, v16 + 32, 0, &mii) )
          SHEnableMenuCheckMarkOrBmp(*(HMENU *)a7);
      }
    }
    else
    {
      DeleteMenu(*(HMENU *)a7, v16 + 32, 0);
    }
    if ( (a6 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a7, v16 + 25, 0);
    return 1;
  }
  else if ( a5 == 2 )
  {
    HIDA = (const struct _IDA *)DataObj_GetHIDA(a4, &v20, a3);
    v12 = HIDA;
    if ( HIDA )
    {
      for ( i = HIDA->cidl - 1; i >= 0; --i )
      {
        IDListPtr = IDA_GetIDListPtr(v12, i);
        v15 = CControlPanelFolder::_IsValid(IDListPtr);
        if ( v15 )
        {
          if ( a6 == 25 || a6 == 32 )
          {
            ExecName = CControlPanelFolder::GetExecName(v15, 0, v21, 0x20Bu);
            if ( ExecName >= 0 )
            {
              CPL_Open(v21, a3, a6 == 32);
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
      }
      ReleaseStgMediumHGLOBAL(v11, &v20);
    }
  }
  else if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
  {
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           (WCHAR *)a6,
                           (WCHAR *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_1805D66C0);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)ExecName;
}
