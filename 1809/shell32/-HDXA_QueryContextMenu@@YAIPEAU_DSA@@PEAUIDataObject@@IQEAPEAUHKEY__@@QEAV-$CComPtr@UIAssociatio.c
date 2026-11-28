/*
 * XREFs of ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x180036F44
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004BF80 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x1802766FC (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180415CDC (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x18043549C (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x180020600 (-RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800467B4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x180046EB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18007E870 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     SHRegSubKeyExistsW @ 0x1800CB068 (SHRegSubKeyExistsW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x18020678C (--$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ??$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x180206844 (--$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 */

__int64 __fastcall HDXA_QueryContextMenu(
        HDSA hdsa,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        unsigned int a8,
        HDSA hdsaa,
        __int64 a10,
        IUnknown *a11)
{
  struct _DSA *v12; // r14
  unsigned int v13; // esi
  __int64 v14; // rcx
  int MenuPosFromID; // r13d
  int v16; // r15d
  int v17; // edi
  unsigned int *v18; // rbx
  __int64 v19; // rax
  __int64 v21; // rax
  unsigned int v22; // r14d
  __int64 v23; // rax
  PVOID v24; // rax
  int v25; // ebx
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rdi
  int v29; // ebx
  int v30; // eax
  bool v31; // zf
  unsigned int v32; // esi
  LSTATUS ValueW; // eax
  bool v34; // sf
  unsigned int v35; // edi
  int MenuItemCount; // r14d
  __int64 v37; // rax
  int v38; // esi
  ULONGLONG v39; // rax
  __int64 v40; // rcx
  int v41; // edi
  ULONGLONG v42; // rbx
  __int64 v43; // rax
  HMENU v44; // rcx
  const struct _TlgProvider_t *v45; // rcx
  const struct _TlgProvider_t *v46; // rcx
  _DWORD *ItemPtr; // rax
  unsigned int *v48; // rcx
  int v49; // edi
  int v50; // [rsp+40h] [rbp-C0h]
  unsigned int v51; // [rsp+44h] [rbp-BCh]
  int v52; // [rsp+4Ch] [rbp-B4h]
  ULONGLONG TickCount64; // [rsp+50h] [rbp-B0h]
  ULONGLONG v54; // [rsp+50h] [rbp-B0h]
  ULONGLONG v55; // [rsp+50h] [rbp-B0h]
  UINT id; // [rsp+58h] [rbp-A8h]
  unsigned int v58; // [rsp+60h] [rbp-A0h]
  _BOOL8 v59; // [rsp+70h] [rbp-90h]
  unsigned int *v61; // [rsp+88h] [rbp-78h]
  HKEY hKey; // [rsp+90h] [rbp-70h] BYREF
  __int64 v63; // [rsp+98h] [rbp-68h]
  __int64 v64; // [rsp+A0h] [rbp-60h]
  __int64 v65; // [rsp+A8h] [rbp-58h]
  IUnknown *punkSite; // [rsp+B0h] [rbp-50h]
  ULONGLONG v67; // [rsp+B8h] [rbp-48h]
  HDSA v68; // [rsp+C0h] [rbp-40h]
  IUnknown *v69; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int pvData; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v71; // [rsp+D8h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v73; // [rsp+E8h] [rbp-18h]
  int v74; // [rsp+ECh] [rbp-14h]
  int v75; // [rsp+F0h] [rbp-10h]
  struct _GUID v76; // [rsp+F4h] [rbp-Ch]
  BOOL v77; // [rsp+104h] [rbp+4h]
  struct _GUID v78; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v79; // [rsp+118h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+120h] [rbp+20h] BYREF
  __int64 v81; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v82[32]; // [rsp+130h] [rbp+30h] BYREF
  struct _GUID *v83; // [rsp+150h] [rbp+50h]
  int v84; // [rsp+158h] [rbp+58h]
  int v85; // [rsp+15Ch] [rbp+5Ch]
  unsigned __int64 *v86; // [rsp+160h] [rbp+60h]
  int v87; // [rsp+168h] [rbp+68h]
  int v88; // [rsp+16Ch] [rbp+6Ch]
  _BYTE v89[80]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR SubKey[80]; // [rsp+1C0h] [rbp+C0h] BYREF

  v12 = hdsaa;
  v68 = hdsa;
  v64 = a2;
  v63 = a5;
  punkSite = a11;
  v13 = *((_DWORD *)a7 + 3);
  v65 = a6;
  v14 = a10;
  v58 = v13;
  v51 = v13;
  if ( *(int *)hdsa > 0 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, *(_DWORD *)hdsa - 1);
    v14 = a10;
    v13 += ItemPtr[3];
    v51 = v13;
  }
  MenuPosFromID = 0;
  id = -1;
  v16 = *(_DWORD *)hdsaa - 1;
  if ( v16 < 0 )
    return v13;
  v17 = a8 & 1;
  v18 = (unsigned int *)(v14 + 4LL * v16);
  v61 = v18;
  do
  {
    v78 = *(struct _GUID *)g_pfn_DSA_GetItemPtr(v12, v16);
    SHStringFromGUIDW(&v78, v89, 39LL);
    if ( v17 )
    {
      v19 = *(_QWORD *)&v78.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v78.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v19 = *(_QWORD *)v78.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( v19 )
      {
        StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\MayChangeDefaultMenu", v89);
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
          goto LABEL_10;
        RegCloseKey(hKey);
      }
    }
    v21 = *(_QWORD *)&v78.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
    if ( *(_QWORD *)&v78.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
      v21 = *(_QWORD *)v78.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
    if ( v21 )
    {
      StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\NoAddToRecent", v89);
      v59 = (unsigned int)SHRegSubKeyExistsW(0xFFFFFFFF80000000uLL, SubKey) == 0;
    }
    else
    {
      v59 = 1LL;
    }
    v22 = 0;
    v52 = 1;
    v50 = 0;
    while ( v22 < a3 )
    {
      if ( a10 )
      {
        v23 = *(_QWORD *)&v78.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v78.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v23 = *(_QWORD *)v78.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( v23 && *v18 < a3 )
        {
          v22 = *v18;
          v52 = 0;
          v50 = *v18;
        }
      }
      TickCount64 = GetTickCount64();
      v67 = TickCount64;
      v24 = g_pfn_DSA_GetItemPtr(hdsaa, v16);
      if ( v24 )
        v25 = _SHCoCreateInstance(v24, 0LL, 1025LL, 1LL, 2, &GUID_000214e4_0000_0000_c000_000000000046, &v69);
      else
        v25 = -2147024809;
      v79 = GetTickCount64() - TickCount64;
      if ( v79 > 0x64 )
        ContextMenuTelemetry::CoCreateInstance<_GUID const &,unsigned __int64 volatile &>(&v78, &v79);
      if ( v25 < 0 )
        goto LABEL_76;
      v26 = *(_QWORD *)&v78.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v78.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v26 = *(_QWORD *)v78.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( !v26 )
      {
        v27 = v63;
        if ( v63 )
        {
          if ( *(_QWORD *)(v63 + 8LL * v22) )
          {
            v81 = 0LL;
            if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v69->lpVtbl->QueryInterface)(
                   v69,
                   &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
                   &v81) >= 0 )
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v81 + 24LL))(v81, *(_QWORD *)(v27 + 8LL * v22));
            if ( v81 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
          }
        }
      }
      v54 = GetTickCount64();
      v28 = *(_QWORD *)(a4 + 8LL * v22);
      v29 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v69->lpVtbl->QueryInterface)(
              v69,
              &GUID_000214e8_0000_0000_c000_000000000046,
              &v71);
      if ( v29 >= 0 )
      {
        v29 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v71 + 24LL))(
                v71,
                v65,
                v64,
                v28);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
      }
      v79 = GetTickCount64() - v54;
      if ( v79 > 0x64 )
        ContextMenuTelemetry::IShellExtInit_Initialize<_GUID const &,unsigned __int64 volatile &>(&v78, &v79);
      if ( v29 < 0 )
        goto LABEL_81;
      StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v89);
      punk = v69;
      v30 = SHGetObjectCompatFlags(0LL, &v78);
      v75 = v30;
      if ( (v30 & 0x80u) == 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        LOWORD(v30) = v75;
      }
      if ( v59 )
      {
        v31 = RegQueryValueExW(*(HKEY *)(a4 + 8LL * v22), L"NoRecentDocs", 0LL, 0LL, 0LL, 0LL) == 0;
        LOWORD(v30) = v75;
        v77 = !v31;
      }
      else
      {
        v77 = 0;
      }
      v32 = a8 & 0xFFFFFD7F;
      pcbData = 4;
      if ( (v30 & 0x1000) == 0 )
        v32 = a8;
      ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, L"flags", 0x10u, 0LL, &pvData, &pcbData);
      v34 = ValueW < 0;
      if ( ValueW > 0 )
        v34 = 1;
      if ( v34 || (v48 = (unsigned int *)a7[3]) == 0LL || pvData >= *v48 )
      {
        v35 = MenuPosFromID + *((_DWORD *)a7 + 2);
      }
      else
      {
        v49 = v48[2 * pvData + 2] & 1;
        v35 = GetMenuPosFromID((HMENU)*a7, v48[2 * pvData + 1]) + v49;
      }
      MenuItemCount = 0;
      v37 = *(_QWORD *)&v78.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v78.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v37 = *(_QWORD *)v78.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( !v37 )
      {
        id = GetMenuItemID((HMENU)*a7, v35);
        if ( id == -1 )
          MenuItemCount = GetMenuItemCount((HMENU)*a7);
      }
      v55 = GetTickCount64();
      v38 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD, _DWORD, unsigned int))v69->lpVtbl[1].QueryInterface)(
              v69,
              *a7,
              v35,
              v51,
              *((_DWORD *)a7 + 4),
              v32);
      v39 = GetTickCount64();
      v41 = (unsigned __int16)v38;
      v42 = v39;
      if ( v39 - v67 > 0x64 )
        RegisterSlowContextMenuEntry(&v78, v39 - v67);
      v79 = v42 - v55;
      if ( v42 - v55 > 0x64 )
      {
        v45 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<FileExplorerLogging>::get(
                                                  v40,
                                                  lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                                              + 8);
        if ( *(_DWORD *)v45 > 5u )
        {
          if ( TlgKeywordOn(v45, 0x200000000000uLL) )
          {
            v85 = 0;
            v88 = 0;
            v83 = &v78;
            v86 = &v79;
            v84 = 16;
            v87 = 8;
            TlgWrite(v46, &unk_1805E86EA, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v82);
          }
        }
      }
      if ( v38 < 0 || !(_WORD)v38 )
      {
        if ( (v75 & 0x80u) == 0 )
          IUnknown_SetSite(punk, 0LL);
        v22 = v50;
LABEL_81:
        v13 = v51;
        goto LABEL_75;
      }
      v73 = v51 - v58;
      v74 = (unsigned __int16)v38 + v51 - v58;
      v76 = v78;
      if ( DSA_InsertItem(v68, 0x7FFFFFFF, &punk) == -1 )
      {
        if ( (v75 & 0x80u) == 0 )
          IUnknown_SetSite(punk, 0LL);
      }
      else
      {
        ((void (__fastcall *)(IUnknown *))v69->lpVtbl->AddRef)(v69);
      }
      v13 = (unsigned __int16)v38 + v51;
      v43 = *(_QWORD *)&v78.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      v51 += v41;
      if ( *(_QWORD *)&v78.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v43 = *(_QWORD *)v78.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( v43 )
      {
        if ( !MenuPosFromID )
          MenuPosFromID = GetMenuDefaultItem((HMENU)*a7, 1u, 0) == 0;
        v52 = 0;
      }
      else if ( GetMenuDefaultItem((HMENU)*a7, 1u, 0) != -1 )
      {
        v44 = (HMENU)*a7;
        if ( id == -1 )
          MenuPosFromID += GetMenuItemCount(v44) - MenuItemCount;
        else
          MenuPosFromID = GetMenuPosFromID(v44, id);
        v22 = v50;
        goto LABEL_75;
      }
      v22 = v50;
LABEL_75:
      ((void (__fastcall *)(IUnknown *))v69->lpVtbl->Release)(v69);
LABEL_76:
      v18 = v61;
      v50 = ++v22;
      if ( !v52 )
        break;
    }
    v12 = hdsaa;
    v17 = a8 & 1;
LABEL_10:
    --v18;
    --v16;
    v61 = v18;
  }
  while ( v16 >= 0 );
  return v13;
}
