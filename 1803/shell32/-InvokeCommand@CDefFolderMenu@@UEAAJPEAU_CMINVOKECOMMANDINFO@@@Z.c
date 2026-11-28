/*
 * XREFs of ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18004F410
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x1800598B0 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ @ 0x180022DD8 (-_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ.c)
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180056E8C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SetAppStartingCursor @ 0x180057D50 (SetAppStartingCursor.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x180099FB8 (HDXA_LetHandlerProcessCommandEx.c)
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x18009A120 (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800DE668 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x180166E48 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017B798 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x18017CCC0 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     DeleteItemsInDataObject @ 0x1801AB8D8 (DeleteItemsInDataObject.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x1801BF834 (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z @ 0x1801BF98C (-GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1801C0BA8 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x1801C1390 (-_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1801C1980 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1801C21A0 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z @ 0x1801C2364 (-_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z.c)
 *     ?_ProcessRename@CDefFolderMenu@@AEAAJXZ @ 0x1801C23B8 (-_ProcessRename@CDefFolderMenu@@AEAAJXZ.c)
 *     SHLaunchPropSheet @ 0x180237D7C (SHLaunchPropSheet.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180471450 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 */

__int64 __fastcall CDefFolderMenu::InvokeCommand(CDefFolderMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v2; // esi
  unsigned __int16 v4; // r12
  HRESULT v6; // edi
  unsigned int lpVerb_low; // r15d
  HWND hwnd; // rax
  HWND v9; // r13
  HWND v10; // rcx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  LPSTREAM *lpVerb; // r14
  struct _DSA *v14; // rcx
  bool v15; // al
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // edx
  int v20; // r15d
  unsigned __int16 *AnsiOrUnicodeParam; // rax
  LPSTREAM *v22; // r15
  DWORD fMask; // ecx
  IUnknown *v24; // rdx
  struct IDataObject *v25; // rcx
  bool v26; // zf
  void *v27; // rcx
  LPSTREAM *v28; // r14
  IUnknown *v29; // rdx
  BOOL v30; // eax
  int v31; // edx
  __int64 v32; // rdx
  int v33; // eax
  struct IDataObject *v34; // rcx
  struct IDataObject *v35; // rcx
  struct IUnknown *v36; // rcx
  unsigned int v37; // [rsp+40h] [rbp-C0h] BYREF
  int v38; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v39; // [rsp+4Ch] [rbp-B4h]
  LPSTREAM *v40; // [rsp+50h] [rbp-B0h]
  int v41; // [rsp+58h] [rbp-A8h]
  int v42; // [rsp+5Ch] [rbp-A4h]
  struct _CMINVOKECOMMANDINFO *v43; // [rsp+60h] [rbp-A0h]
  IUnknown *v44; // [rsp+68h] [rbp-98h]
  int v45; // [rsp+70h] [rbp-90h] BYREF
  LPSTREAM *ppStm; // [rsp+78h] [rbp-88h] BYREF
  struct _CMINVOKECOMMANDINFOEX v47; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v48[264]; // [rsp+100h] [rbp+0h] BYREF

  v2 = 0;
  v4 = -1;
  v6 = 0;
  lpVerb_low = -1;
  if ( a2->cbSize < 0x60 || (v26 = (a2->fMask & 0x4000) == 0, v45 = 1, v26) )
    v45 = 0;
  hwnd = a2->hwnd;
  if ( hwnd )
  {
    v10 = (HWND)*((_QWORD *)this + 18);
    v9 = a2->hwnd;
  }
  else
  {
    v9 = (HWND)*((_QWORD *)this + 18);
    v10 = v9;
  }
  if ( !v10 )
    *((_QWORD *)this + 18) = hwnd;
  SetAppStartingCursor(v9);
  if ( a2->cbSize < 0x38 )
    goto LABEL_23;
  if ( *((_DWORD *)this + 32) )
  {
    v17 = CDefFolderMenu::_HandlePartialSelectionInvoke((char *)this - 16, a2, 1LL);
    goto LABEL_26;
  }
  if ( a2->lpVerb < (LPCSTR)0x10000 )
  {
    lpVerb_low = LOWORD(a2->lpVerb);
    v11 = *((_DWORD *)this + 40);
    if ( lpVerb_low < v11 )
    {
      v6 = DCMIDMtoDFM(LOWORD(a2->lpVerb), &v37);
      if ( v6 < 0 )
        goto LABEL_20;
    }
    else
    {
      v12 = *((_DWORD *)this + 41);
      if ( lpVerb_low >= v12 )
      {
        v11 = *((_DWORD *)this + 42);
        if ( lpVerb_low < v11 )
        {
          v4 = lpVerb_low - v12;
          v37 = lpVerb_low - v12;
          goto LABEL_14;
        }
        if ( lpVerb_low >= *((_DWORD *)this + 43) )
          goto LABEL_23;
      }
      v37 = lpVerb_low - v11;
    }
    goto LABEL_39;
  }
  if ( SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1804E75F0, &v37) >= 0 )
  {
    if ( (*((_BYTE *)this + 1280) & 2) != 0 )
      goto LABEL_30;
    v6 = DCMIDMtoDFM(v37, &v37);
LABEL_39:
    if ( (*((_BYTE *)this + 1332) & 0x20) != 0 )
    {
      v18 = 0;
      v19 = 0;
      do
      {
        if ( v19 >= 8 )
          break;
        if ( v37 == *((_DWORD *)&unk_180581DC0 + 2 * v19) )
          v18 = 1;
        ++v19;
      }
      while ( !v18 );
      if ( v18 )
        goto LABEL_20;
    }
    v20 = v45;
    AnsiOrUnicodeParam = (unsigned __int16 *)GetAnsiOrUnicodeParam(
                                               v45,
                                               (const unsigned __int16 *)a2[1].lpVerb,
                                               a2->lpParameters,
                                               v48,
                                               0x104u);
    ppStm = (LPSTREAM *)AnsiOrUnicodeParam;
    if ( v37 == -5 )
    {
      if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
        goto LABEL_20;
      v22 = ppStm;
    }
    else
    {
      if ( v37 == -4 )
        AnsiOrUnicodeParam = (unsigned __int16 *)GetAnsiOrUnicodeParam(
                                                   v20,
                                                   (const unsigned __int16 *)a2[1].lpParameters,
                                                   a2->lpDirectory,
                                                   v48,
                                                   0x104u);
      v22 = (LPSTREAM *)AnsiOrUnicodeParam;
    }
    fMask = a2->fMask;
    v24 = (IUnknown *)*((_QWORD *)this - 1);
    v41 = *((_DWORD *)this + 38);
    v42 = *((_DWORD *)this + 40);
    v38 = 40;
    v39 = fMask;
    v40 = v22;
    v43 = a2;
    v44 = v24;
    if ( (fMask & 0x20000000) != 0 )
    {
      v25 = (struct IDataObject *)*((_QWORD *)this + 14);
      if ( v25 )
      {
        ppStm = *(LPSTREAM **)&a2[1].nShow;
        DataObj_SetBlob(v25, g_cfOFFSETS_Storage, &ppStm, 8u);
        v24 = (IUnknown *)*((_QWORD *)this - 1);
      }
    }
    IUnknown_SetSite(*((IUnknown **)this + 13), v24);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, int *))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           v9,
           *((_QWORD *)this + 14),
           12,
           v37,
           &v38);
    if ( v6 == -2147467263 )
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, LPSTREAM *))(**((_QWORD **)this + 13)
                                                                                            + 24LL))(
             *((_QWORD *)this + 13),
             *((_QWORD *)this + 17),
             v9,
             *((_QWORD *)this + 14),
             2,
             v37,
             v22);
    IUnknown_SetSite(*((IUnknown **)this + 13), 0LL);
    if ( v6 != 1 )
      goto LABEL_20;
    v6 = 0;
    if ( *((_QWORD *)this + 14) )
    {
      if ( v37 == -13 )
      {
        v17 = CDefFolderMenu::_ProcessRename((CDefFolderMenu *)((char *)this - 16));
        goto LABEL_26;
      }
      v26 = v37 == -10;
      if ( v37 != -10 )
      {
        if ( v37 != -7 )
        {
          if ( v37 != -5 )
          {
            if ( v37 == -4 )
            {
              v17 = CDefFolderMenu::_ProcessLink(
                      (CDefFolderMenu *)((char *)this - 16),
                      a2->hwnd,
                      (const unsigned __int16 *)v22,
                      a2->fMask);
            }
            else
            {
              if ( v37 <= 0xFFFFFFFC )
                goto LABEL_20;
              if ( v37 != -1 )
              {
                v32 = 12322LL;
                if ( v37 != -2 )
                  v32 = 12323LL;
                Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), v32);
                v33 = 5;
                if ( v37 == -2 )
                  v33 = 2;
                v34 = (struct IDataObject *)*((_QWORD *)this + 14);
                v45 = v33;
                DataObj_SetBlob(v34, (unsigned __int16)word_1805F934C, &v45, 4u);
                if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14)) )
                {
                  v35 = (struct IDataObject *)*((_QWORD *)this + 14);
                  v45 = 1;
                  DataObj_SetBlob(v35, (unsigned __int16)word_1805F9370, &v45, 4u);
                }
                v36 = (struct IUnknown *)*((_QWORD *)this - 1);
                ppStm = 0LL;
                if ( (int)IUnknown_ServiceExists(v36, (const struct _GUID *)&SID_SiteWhereCommandsAffectView) >= 0
                  && IUnknown_QueryService(
                       *((IUnknown **)this - 1),
                       &IID_IFolderView,
                       &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
                       (void **)&ppStm) >= 0 )
                {
                  ((void (__fastcall *)(LPSTREAM *, _QWORD))(*ppStm)[25].lpVtbl)(ppStm, *((_QWORD *)this + 14));
                }
                OleSetClipboard(*((LPDATAOBJECT *)this + 14));
                if ( ppStm )
                {
                  LOBYTE(v2) = v37 == -2;
                  ((void (__fastcall *)(LPSTREAM *, _QWORD))(*ppStm)[24].lpVtbl)(ppStm, v2);
                  ((void (__fastcall *)(LPSTREAM *))(*ppStm)[2].lpVtbl)(ppStm);
                }
                goto LABEL_20;
              }
              Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12352LL);
              if ( (v39 & 0x100000) != 0
                && (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14))
                && CTLocalAllocPolicy::Alloc(v27, 0x40u, 0x20uLL, (void **)&ppStm) >= 0 )
              {
                v28 = ppStm;
                v6 = CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, *((LPUNKNOWN *)this + 14), ppStm);
                if ( v6 >= 0 )
                {
                  v29 = (IUnknown *)*((_QWORD *)this - 1);
                  if ( v29 )
                    v6 = CoMarshalInterThreadInterfaceInStream(&IID_IUnknown, v29, v28 + 1);
                  if ( v6 >= 0 )
                  {
                    v28[2] = (LPSTREAM)v9;
                    *((_DWORD *)v28 + 6) = v39;
                    v30 = SHCreateThread(DeleteItemsThreadProc, v28, 8u, 0LL);
                    v31 = v6;
                    if ( !v30 )
                      v31 = -2147467259;
                    v6 = v31;
                    if ( v31 >= 0 )
                      goto LABEL_20;
                  }
                }
                SafeReleaseMarshalInterface(v28);
                SafeReleaseMarshalInterface(v28 + 1);
                LocalFree(v28);
                if ( v6 >= 0 )
                  goto LABEL_20;
              }
              v17 = DeleteItemsInDataObject(v9);
            }
LABEL_26:
            v6 = v17;
            goto LABEL_20;
          }
          Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12384LL);
          if ( CDefFolderMenu::_AttributesOfItems((CDefFolderMenu *)((char *)this - 16), 0x40u) )
          {
            v17 = SHLaunchPropSheet(*((_QWORD *)this + 14), v40, &CLSID_ShellFileDefExt);
            goto LABEL_26;
          }
LABEL_30:
          v6 = -2147467259;
          goto LABEL_20;
        }
        goto LABEL_94;
      }
    }
    else
    {
      v26 = v37 == -10;
      if ( v37 != -10 )
      {
        if ( v37 != -7 )
          goto LABEL_20;
LABEL_94:
        v26 = v37 == -10;
      }
    }
    LOBYTE(v2) = v26;
    v17 = CDefFolderMenu::_ProcessEditPaste((CDefFolderMenu *)((char *)this - 16), *((HWND *)this + 18), v2);
    goto LABEL_26;
  }
  GetAnsiOrUnicodeParam(v45, (const unsigned __int16 *)a2[1].hwnd, a2->lpVerb, (unsigned __int16 *)&v47, 0x40u);
  v37 = -1;
  if ( LOWORD(v47.cbSize) )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, unsigned int *, struct _CMINVOKECOMMANDINFOEX *))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           v9,
           *((_QWORD *)this + 14),
           13,
           &v37,
           &v47) >= 0 )
      goto LABEL_39;
    v4 = v37;
  }
LABEL_14:
  CopyInvokeInfo(&v47, a2);
  if ( a2->lpVerb >= (LPCSTR)0x10000 )
  {
    lpVerb = (LPSTREAM *)v47.lpVerb;
  }
  else
  {
    lpVerb = (LPSTREAM *)v4;
    v47.lpVerb = (LPCSTR)v4;
  }
  v14 = (struct _DSA *)*((_QWORD *)this + 23);
  v15 = lpVerb_low == *((_DWORD *)this + 44);
  ppStm = 0LL;
  *((_BYTE *)this + 180) = v15;
  v6 = HDXA_LetHandlerProcessCommandEx(v14, (struct _CMINVOKECOMMANDINFO *)&v47);
  if ( v6 >= 0 )
  {
    if ( ppStm != lpVerb )
    {
      if ( v45 )
        CDefFolderMenu::_AddToRecentDocs((CDefFolderMenu *)((char *)this - 16));
      goto LABEL_20;
    }
LABEL_23:
    v6 = -2147024809;
  }
LABEL_20:
  SetAppStartingCursor(v9);
  return (unsigned int)v6;
}
