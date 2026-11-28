/*
 * XREFs of ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180354320
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18000504C (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x180087050 (CDefFolderMenu_MergeMenu.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x18020A9CC (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1803551CC (-GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@.c)
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x180355C44 (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z @ 0x180355CF8 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803569F8 (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x180419EFC (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 *     DataObj_GetHIDA @ 0x1804E6300 (DataObj_GetHIDA.c)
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
  int StringPropertyAlloc; // ebx
  _DWORD *HIDA; // rax
  unsigned __int64 v10; // rcx
  _DWORD *v11; // r14
  int v12; // edi
  __int64 v13; // r12
  const struct _ITEMID_CHILD *v14; // rsi
  __int64 IsValid; // rax
  __int64 v16; // rax
  __int64 v17; // rbp
  CTasksFolder *v18; // rcx
  int v19; // ebx
  LPVOID pv; // [rsp+38h] [rbp-60h] BYREF
  struct tagSTGMEDIUM v23; // [rsp+40h] [rbp-58h] BYREF

  StringPropertyAlloc = 0;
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
                               (const struct ICIVERBTOIDMAP *)&off_1805AC910);
      else
        return (unsigned int)-2147467263;
    }
    HIDA = (_DWORD *)DataObj_GetHIDA(a4, &v23, a3);
    v11 = HIDA;
    if ( !HIDA )
      return (unsigned int)StringPropertyAlloc;
    v12 = *HIDA - 1;
    if ( v12 < 0 )
    {
LABEL_28:
      ReleaseStgMediumHGLOBAL((const void *)v10, &v23);
      return (unsigned int)StringPropertyAlloc;
    }
    v13 = (unsigned int)*HIDA;
    while ( 1 )
    {
      v14 = 0LL;
      if ( v12 == -1 || (unsigned int)v12 < *v11 )
        v14 = (const struct _ITEMID_CHILD *)((char *)v11 + (unsigned int)v11[v13 + 1]);
      IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(v14);
      v10 = IsValid + 14;
      v16 = -IsValid;
      v17 = v10 & -(__int64)(v16 != 0);
      if ( v17 )
      {
        if ( !*(_BYTE *)((v10 & -(__int64)(v16 != 0)) + 0x21) )
        {
          if ( a6 == 25 )
          {
            StringPropertyAlloc = GetStringPropertyAlloc(
                                    (struct IShellFolder2 *)this - 2,
                                    v14,
                                    &stru_18060D460,
                                    (unsigned __int16 **)&pv);
            if ( StringPropertyAlloc >= 0 )
            {
              CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v10, v14, 0);
              StringPropertyAlloc = CControlPanelTasks::ExecuteTask(
                                      *((IUnknown **)this + 5),
                                      (const unsigned __int16 *)pv,
                                      *(_BYTE *)(v17 + 32),
                                      v14);
              CoTaskMemFree(pv);
            }
            goto LABEL_27;
          }
LABEL_24:
          StringPropertyAlloc = 1;
          goto LABEL_27;
        }
        if ( a6 != 25 && a6 != 32 )
          goto LABEL_24;
        CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v10, v14, 1);
        StringPropertyAlloc = CTasksFolder::_ExecuteApplet(v18, v14, a3);
      }
      else
      {
        StringPropertyAlloc = -2147024809;
      }
LABEL_27:
      v13 = (unsigned int)(v13 - 1);
      if ( --v12 < 0 )
        goto LABEL_28;
    }
  }
  v19 = *(_DWORD *)(a7 + 12);
  CDefFolderMenu_MergeMenu(g_hinst, 0x15Fu, 0, a7);
  if ( (a6 & 0x20) == 0 )
    SetMenuDefaultItem(*(HMENU *)a7, v19 + 25, 0);
  return 1;
}
