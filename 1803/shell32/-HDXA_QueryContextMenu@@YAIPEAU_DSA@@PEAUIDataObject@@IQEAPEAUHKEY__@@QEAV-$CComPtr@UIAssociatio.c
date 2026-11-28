/*
 * XREFs of ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18003B2B8
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004F910 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18022EA00 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1803ABEC0 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1803C91A0 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     SHRegSubKeyExistsW @ 0x1800205A8 (SHRegSubKeyExistsW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003D340 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x18003E730 (-SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18005B154 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18009A5E0 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     DCA_SHExtCoCreateInstance @ 0x18009B284 (DCA_SHExtCoCreateInstance.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x18009DCC8 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x1800A78F0 (-RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x1801BF374 (--$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ??$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x1801BF43C (--$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 */

__int64 __fastcall HDXA_QueryContextMenu(
        HDSA hdsa,
        struct IDataObject *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        struct _ITEMIDLIST_ABSOLUTE *a6,
        __int64 a7,
        unsigned int a8,
        HDSA hdsaa,
        __int64 a10,
        IUnknown *a11)
{
  struct _DSA *v12; // rsi
  unsigned int v13; // edi
  __int64 v14; // rcx
  int MenuPosFromID; // r14d
  int v16; // r12d
  int v17; // r15d
  unsigned int *v18; // rbx
  __int64 v19; // rax
  __int64 v21; // rax
  unsigned int v22; // esi
  __int64 v23; // rax
  ULONGLONG TickCount64; // r15
  int v25; // r8d
  int Instance; // ebx
  __int64 v27; // rax
  __int64 v28; // rdi
  struct IAssociationElement *v29; // rdx
  __int64 (__fastcall *v30)(CRegistryVerbsContextMenu *__hidden, struct IAssociationElement *); // rax
  int inited; // ebx
  int v32; // eax
  bool v33; // zf
  int v34; // esi
  LSTATUS ValueW; // eax
  bool v36; // sf
  unsigned int v37; // edi
  int MenuItemCount; // r14d
  __int64 v39; // rax
  int (*v40)(CRegistryVerbsContextMenu *__hidden, HMENU, unsigned int, unsigned int, unsigned int, unsigned int); // rax
  HMENU v41; // rdx
  int ContextMenu; // eax
  int v43; // edi
  ULONGLONG v44; // rax
  __int64 v45; // rcx
  int v46; // esi
  ULONGLONG v47; // rbx
  __int64 v48; // rax
  HMENU v49; // rcx
  const struct _TlgProvider_t *v50; // rcx
  const struct _TlgProvider_t *v51; // rcx
  _DWORD *ItemPtr; // rax
  unsigned int *v53; // rcx
  int v54; // edi
  unsigned int phkResult; // [rsp+20h] [rbp-E0h]
  unsigned int v56; // [rsp+40h] [rbp-C0h]
  int v57; // [rsp+44h] [rbp-BCh]
  int v58; // [rsp+48h] [rbp-B8h]
  int v59; // [rsp+50h] [rbp-B0h]
  ULONGLONG v60; // [rsp+58h] [rbp-A8h]
  ULONGLONG v61; // [rsp+58h] [rbp-A8h]
  BOOL v62; // [rsp+60h] [rbp-A0h]
  UINT id; // [rsp+64h] [rbp-9Ch]
  unsigned int v65; // [rsp+6Ch] [rbp-94h]
  unsigned int *v67; // [rsp+90h] [rbp-70h]
  HKEY hKey; // [rsp+98h] [rbp-68h] BYREF
  __int64 v69; // [rsp+A0h] [rbp-60h]
  struct IDataObject *v70; // [rsp+A8h] [rbp-58h]
  struct _ITEMIDLIST_ABSOLUTE *v71; // [rsp+B0h] [rbp-50h]
  IUnknown *punkSite; // [rsp+B8h] [rbp-48h]
  HDSA v73; // [rsp+C0h] [rbp-40h]
  DWORD pdwType[2]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int pvData; // [rsp+D0h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v77; // [rsp+E0h] [rbp-20h]
  int v78; // [rsp+E4h] [rbp-1Ch]
  int v79; // [rsp+E8h] [rbp-18h]
  struct _GUID v80; // [rsp+ECh] [rbp-14h]
  BOOL v81; // [rsp+FCh] [rbp-4h]
  struct _GUID v82; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v83; // [rsp+110h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+118h] [rbp+18h] BYREF
  CRegistryVerbsContextMenu *v85; // [rsp+120h] [rbp+20h] BYREF
  char v86[32]; // [rsp+130h] [rbp+30h] BYREF
  struct _GUID *v87; // [rsp+150h] [rbp+50h]
  int v88; // [rsp+158h] [rbp+58h]
  int v89; // [rsp+15Ch] [rbp+5Ch]
  unsigned __int64 *v90; // [rsp+160h] [rbp+60h]
  int v91; // [rsp+168h] [rbp+68h]
  int v92; // [rsp+16Ch] [rbp+6Ch]
  _BYTE v93[80]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR SubKey[80]; // [rsp+1C0h] [rbp+C0h] BYREF

  v12 = hdsaa;
  v73 = hdsa;
  v70 = a2;
  v69 = a5;
  punkSite = a11;
  v13 = *(_DWORD *)(a7 + 12);
  v71 = a6;
  v14 = a10;
  v65 = v13;
  v56 = v13;
  if ( *(int *)hdsa > 0 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, *(_DWORD *)hdsa - 1);
    v14 = a10;
    v13 += ItemPtr[3];
    v56 = v13;
  }
  id = -1;
  MenuPosFromID = 0;
  v57 = 0;
  v16 = *(_DWORD *)hdsaa - 1;
  if ( v16 < 0 )
    return v13;
  v17 = a8 & 1;
  v18 = (unsigned int *)(v14 + 4LL * v16);
  v67 = v18;
  do
  {
    v82 = *(struct _GUID *)g_pfn_DSA_GetItemPtr(v12, v16);
    SHStringFromGUIDW(&v82, v93, 39LL);
    if ( v17 )
    {
      v19 = *(_QWORD *)&v82.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v82.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v19 = *(_QWORD *)v82.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( v19 )
      {
        StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s\\shellex\\MayChangeDefaultMenu", v93);
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
          goto LABEL_10;
        RegCloseKey(hKey);
      }
    }
    v21 = *(_QWORD *)&v82.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
    v62 = 1;
    if ( *(_QWORD *)&v82.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
      v21 = *(_QWORD *)v82.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
    if ( v21 )
    {
      StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s\\shellex\\NoAddToRecent", v93);
      v62 = SHRegSubKeyExistsW(HKEY_CLASSES_ROOT, SubKey) == 0;
    }
    v59 = 1;
    v22 = 0;
    v58 = 0;
    while ( v22 < a3 )
    {
      if ( a10 )
      {
        v23 = *(_QWORD *)&v82.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v82.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v23 = *(_QWORD *)v82.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( v23 && *v18 < a3 )
        {
          v22 = *v18;
          v59 = 0;
          v58 = *v18;
        }
      }
      TickCount64 = GetTickCount64();
      Instance = DCA_SHExtCoCreateInstance(
                   (_DWORD)hdsaa,
                   v16,
                   v25,
                   (unsigned int)&GUID_000214e4_0000_0000_c000_000000000046,
                   (__int64)pdwType);
      v83 = GetTickCount64() - TickCount64;
      if ( v83 > 0x64 )
        ContextMenuTelemetry::CoCreateInstance<_GUID const &,unsigned __int64 volatile &>(&v82, &v83);
      if ( Instance < 0 )
        goto LABEL_75;
      v27 = *(_QWORD *)&v82.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v82.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v27 = *(_QWORD *)v82.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( !v27 )
      {
        v28 = v69;
        if ( v69 )
        {
          if ( *(_QWORD *)(v69 + 8LL * v22) )
          {
            v85 = 0LL;
            if ( (***(int (__fastcall ****)(_QWORD, GUID *, CRegistryVerbsContextMenu **))pdwType)(
                   *(_QWORD *)pdwType,
                   &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
                   &v85) >= 0 )
            {
              v29 = *(struct IAssociationElement **)(v28 + 8LL * v22);
              v30 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *__hidden, struct IAssociationElement *))(*(_QWORD *)v85 + 24LL);
              if ( v30 == CRegistryVerbsContextMenu::SetAssocElement )
                CRegistryVerbsContextMenu::SetAssocElement(v85, v29);
              else
                v30(v85, v29);
            }
            if ( v85 )
              (*(void (__fastcall **)(CRegistryVerbsContextMenu *))(*(_QWORD *)v85 + 16LL))(v85);
          }
        }
      }
      v60 = GetTickCount64();
      inited = IShellExtInit_Initialize(*(struct IUnknown **)pdwType, v71, v70, *(HKEY *)(a4 + 8LL * v22));
      v83 = GetTickCount64() - v60;
      if ( v83 > 0x64 )
        ContextMenuTelemetry::IShellExtInit_Initialize<_GUID const &,unsigned __int64 volatile &>(&v82, &v83);
      if ( inited < 0 )
      {
        v13 = v56;
        goto LABEL_74;
      }
      StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s", v93);
      punk = *(IUnknown **)pdwType;
      v32 = SHGetObjectCompatFlags(0LL, &v82);
      v79 = v32;
      if ( (v32 & 0x80u) == 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        LOWORD(v32) = v79;
      }
      if ( v62 )
      {
        v33 = SHRegValueExists(*(HKEY *)(a4 + 8LL * v22), L"NoRecentDocs", 0LL) == 0;
        LOWORD(v32) = v79;
        v81 = v33;
      }
      else
      {
        v81 = 0;
      }
      v34 = a8 & 0xFFFFFD7F;
      pcbData = 4;
      if ( (v32 & 0x1000) == 0 )
        v34 = a8;
      ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, L"flags", 0x10u, 0LL, &pvData, &pcbData);
      v36 = ValueW < 0;
      if ( ValueW > 0 )
        v36 = 1;
      if ( v36 || (v53 = *(unsigned int **)(a7 + 24)) == 0LL || pvData >= *v53 )
      {
        v37 = MenuPosFromID + *(_DWORD *)(a7 + 8);
      }
      else
      {
        v54 = v53[2 * pvData + 2] & 1;
        v37 = GetMenuPosFromID(*(HMENU *)a7, v53[2 * pvData + 1]) + v54;
      }
      MenuItemCount = 0;
      v39 = *(_QWORD *)&v82.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v82.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v39 = *(_QWORD *)v82.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( !v39 )
      {
        id = GetMenuItemID(*(HMENU *)a7, v37);
        if ( id == -1 )
          MenuItemCount = GetMenuItemCount(*(HMENU *)a7);
      }
      v61 = GetTickCount64();
      phkResult = *(_DWORD *)(a7 + 16);
      v40 = *(int (**)(CRegistryVerbsContextMenu *__hidden, HMENU, unsigned int, unsigned int, unsigned int, unsigned int))(**(_QWORD **)pdwType + 24LL);
      v41 = *(HMENU *)a7;
      if ( v40 == CRegistryVerbsContextMenu::QueryContextMenu )
        ContextMenu = CRegistryVerbsContextMenu::QueryContextMenu(
                        *(CRegistryVerbsContextMenu **)pdwType,
                        v41,
                        v37,
                        v56,
                        phkResult,
                        v34);
      else
        ContextMenu = ((__int64 (__fastcall *)(_QWORD, HMENU, _QWORD, _QWORD, unsigned int, int))v40)(
                        *(_QWORD *)pdwType,
                        v41,
                        v37,
                        v56,
                        phkResult,
                        v34);
      v43 = ContextMenu;
      v44 = GetTickCount64();
      v46 = (unsigned __int16)v43;
      v47 = v44;
      if ( v44 - TickCount64 > 0x64 )
        RegisterSlowContextMenuEntry(&v82, v44 - TickCount64);
      v83 = v47 - v61;
      if ( v47 - v61 > 0x64 )
      {
        v50 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<FileExplorerLogging>::get(
                                                  v45,
                                                  lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                                              + 8);
        if ( *(_DWORD *)v50 > 5u )
        {
          if ( TlgKeywordOn(v50, 0x200000000000uLL) )
          {
            v89 = 0;
            v92 = 0;
            v87 = &v82;
            v90 = &v83;
            v88 = 16;
            v91 = 8;
            TlgWrite(v51, &unk_180570084, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v86);
          }
        }
      }
      if ( v43 >= 0 && (_WORD)v43 )
      {
        v77 = v56 - v65;
        v78 = (unsigned __int16)v43 + v56 - v65;
        v80 = v82;
        if ( DSA_InsertItem(v73, 0x7FFFFFFF, &punk) == -1 )
        {
          if ( (v79 & 0x80u) == 0 )
            IUnknown_SetSite(punk, 0LL);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pdwType + 8LL))(*(_QWORD *)pdwType);
        }
        v13 = (unsigned __int16)v43 + v56;
        v48 = *(_QWORD *)&v82.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        v56 += v46;
        if ( *(_QWORD *)&v82.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v48 = *(_QWORD *)v82.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( v48 )
        {
          MenuPosFromID = v57;
          if ( !v57 )
          {
            MenuPosFromID = GetMenuDefaultItem(*(HMENU *)a7, 1u, 0) == 0;
            v57 = MenuPosFromID;
          }
          v59 = 0;
          goto LABEL_73;
        }
        if ( GetMenuDefaultItem(*(HMENU *)a7, 1u, 0) != -1 )
        {
          v49 = *(HMENU *)a7;
          if ( id == -1 )
            MenuPosFromID = GetMenuItemCount(v49) - MenuItemCount + v57;
          else
            MenuPosFromID = GetMenuPosFromID(v49, id);
          v57 = MenuPosFromID;
          goto LABEL_73;
        }
      }
      else
      {
        if ( (v79 & 0x80u) == 0 )
          IUnknown_SetSite(punk, 0LL);
        v13 = v56;
      }
      MenuPosFromID = v57;
LABEL_73:
      v22 = v58;
LABEL_74:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pdwType + 16LL))(*(_QWORD *)pdwType);
LABEL_75:
      v18 = v67;
      v58 = ++v22;
      if ( !v59 )
        break;
    }
    v12 = hdsaa;
    v17 = a8 & 1;
LABEL_10:
    --v18;
    --v16;
    v67 = v18;
  }
  while ( v16 >= 0 );
  return v13;
}
