/*
 * XREFs of ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18034EB90
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x18004C640 (CDefFolderMenu_MergeMenu.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800A69A4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??I?$com_ptr_t@UIShellItem@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellItem@@XZ @ 0x18011E094 (--I-$com_ptr_t@UIShellItem@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellItem@@XZ.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z @ 0x18011E0C8 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x18011F0D8 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802076FC (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18034FAC4 (-GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@.c)
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x180350554 (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180351208 (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 *     DataObj_GetHIDA @ 0x1804E5DB0 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CTasksFolder::CallBack(
        IUnknown **this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  unsigned int StringPropertyAlloc; // ebx
  int v10; // eax
  __int64 *v11; // rax
  _DWORD *HIDA; // rax
  void *v13; // rcx
  _DWORD *v14; // r14
  int v15; // edi
  __int64 v16; // r12
  const struct _ITEMID_CHILD *v17; // rsi
  __int64 IsValid; // rax
  __int64 v19; // rbp
  int v20; // ebx
  bool v22; // [rsp+30h] [rbp-78h]
  LPVOID pv; // [rsp+40h] [rbp-68h] BYREF
  struct tagSTGMEDIUM v25; // [rsp+48h] [rbp-60h] BYREF

  StringPropertyAlloc = 0;
  if ( a5 == 1 )
  {
    v20 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 0x15Fu, 0, a7);
    if ( (a6 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a7, v20 + 25, 0);
    return 1;
  }
  else
  {
    if ( a5 != 2 )
    {
      if ( a5 <= 0x10 && (v10 = 109088, _bittest(&v10, a5)) )
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (WCHAR *)a6,
                               (WCHAR *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_180580920);
      else
        return (unsigned int)-2147467263;
    }
    v22 = 0;
    if ( this[5] )
    {
      pv = 0LL;
      v11 = wil::com_ptr_t<IShellItem,wil::err_returncode_policy>::operator&((__int64 *)&pv);
      v22 = IUnknown_QueryService(
              this[5],
              &IID_IVerifyingTrust,
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)v11) >= 0;
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pv);
    }
    HIDA = (_DWORD *)DataObj_GetHIDA(a4, &v25, a3);
    v14 = HIDA;
    if ( HIDA )
    {
      v15 = *HIDA - 1;
      if ( v15 < 0 )
      {
LABEL_25:
        ReleaseStgMediumHGLOBAL(v13, &v25);
        return StringPropertyAlloc;
      }
      v16 = (unsigned int)*HIDA;
      while ( 1 )
      {
        v17 = 0LL;
        if ( v15 == -1 || (unsigned int)v15 < *v14 )
          v17 = (const struct _ITEMID_CHILD *)((char *)v14 + (unsigned int)v14[v16 + 1]);
        IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(v17);
        v13 = (void *)(IsValid + 14);
        v19 = (IsValid + 14) & -(__int64)(IsValid != 0);
        StringPropertyAlloc = v19 == 0 ? 0x80070057 : 0;
        if ( !v19 )
          goto LABEL_24;
        if ( !*(_BYTE *)(((IsValid + 14) & -(__int64)(IsValid != 0)) + 0x21) )
          break;
        if ( a6 != 25 && a6 != 32 )
          goto LABEL_21;
        CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v13, v17, 1);
        StringPropertyAlloc = CTasksFolder::_ExecuteApplet((HINSTANCE *)this - 2, v17, a3, v22);
LABEL_24:
        v16 = (unsigned int)(v16 - 1);
        if ( --v15 < 0 )
          goto LABEL_25;
      }
      if ( a6 == 25 )
      {
        StringPropertyAlloc = GetStringPropertyAlloc(
                                (struct IShellFolder2 *)this - 2,
                                v17,
                                &stru_1805D9AF0,
                                (unsigned __int16 **)&pv);
        if ( (StringPropertyAlloc & 0x80000000) == 0 )
        {
          CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v13, v17, 0);
          StringPropertyAlloc = CControlPanelTasks::ExecuteTask(
                                  this[5],
                                  (const unsigned __int16 *)pv,
                                  *(_BYTE *)(v19 + 32),
                                  v17,
                                  v22);
          CoTaskMemFree(pv);
        }
        goto LABEL_24;
      }
LABEL_21:
      StringPropertyAlloc = 1;
      goto LABEL_24;
    }
  }
  return StringPropertyAlloc;
}
