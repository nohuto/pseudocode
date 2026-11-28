/*
 * XREFs of ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802EDAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18001C994 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x180094970 (CDefFolderMenu_MergeMenu.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1801BFF24 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUTASKIDL@@@Z @ 0x1802EE238 (-GetDataFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFB.c)
 *     ?GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1802EE8E0 (-GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@.c)
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x1802EF2E0 (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z @ 0x1802EF384 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x1803B1CFC (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 *     DataObj_GetHIDA @ 0x1804715B8 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CTasksFolder::CallBack(
        CTasksFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int DataFromIDList; // ebx
  _DWORD *HIDA; // rax
  void *v10; // rcx
  _DWORD *v11; // r14
  int v12; // edi
  __int64 v13; // r15
  const struct _ITEMID_CHILD *v14; // rsi
  __int64 v15; // r13
  CTasksFolder *v16; // rcx
  int v17; // ebx
  __int64 v19; // [rsp+30h] [rbp-78h] BYREF
  HWND v20; // [rsp+38h] [rbp-70h]
  LPVOID pv; // [rsp+40h] [rbp-68h] BYREF
  struct tagSTGMEDIUM v22; // [rsp+48h] [rbp-60h] BYREF

  DataFromIDList = 0;
  v20 = a3;
  if ( a5 != 1 )
  {
    if ( a5 != 2 )
    {
      if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (WCHAR *)a6,
                               (WCHAR *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_1805316E0);
      else
        return (unsigned int)-2147467263;
    }
    HIDA = (_DWORD *)DataObj_GetHIDA(a4, &v22, a3);
    v11 = HIDA;
    if ( !HIDA )
      return (unsigned int)DataFromIDList;
    v12 = *HIDA - 1;
    if ( v12 < 0 )
    {
LABEL_27:
      ReleaseStgMediumHGLOBAL(v10, &v22);
      return (unsigned int)DataFromIDList;
    }
    v13 = (unsigned int)*HIDA;
    while ( 1 )
    {
      v14 = 0LL;
      if ( v12 == -1 || (unsigned int)v12 < *v11 )
        v14 = (const struct _ITEMID_CHILD *)((char *)v11 + (unsigned int)v11[v13 + 1]);
      DataFromIDList = CItemIDFactory<TASKIDL,587303731>::GetDataFromIDList(v14, &v19);
      if ( DataFromIDList < 0 )
        goto LABEL_26;
      v15 = v19;
      if ( !*(_BYTE *)(v19 + 33) )
        break;
      if ( a6 != 25 && a6 != 32 )
        goto LABEL_23;
      CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v10, v14, 1);
      DataFromIDList = CTasksFolder::_ExecuteApplet(v16, v14, v20);
LABEL_26:
      v13 = (unsigned int)(v13 - 1);
      if ( --v12 < 0 )
        goto LABEL_27;
    }
    if ( a6 == 25 )
    {
      DataFromIDList = GetStringPropertyAlloc(
                         (struct IShellFolder2 *)this - 2,
                         v14,
                         &stru_18058F410,
                         (unsigned __int16 **)&pv);
      if ( DataFromIDList >= 0 )
      {
        CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v10, v14, 0);
        DataFromIDList = CControlPanelTasks::ExecuteTask(
                           *((IUnknown **)this + 5),
                           (const unsigned __int16 *)pv,
                           *(_BYTE *)(v15 + 32),
                           v14);
        CoTaskMemFree(pv);
      }
      goto LABEL_26;
    }
LABEL_23:
    DataFromIDList = 1;
    goto LABEL_26;
  }
  v17 = *(_DWORD *)(a7 + 12);
  CDefFolderMenu_MergeMenu(g_hinst, 0x15Fu, 0, a7);
  if ( (a6 & 0x20) == 0 )
    SetMenuDefaultItem(*(HMENU *)a7, v17 + 25, 0);
  return 1;
}
