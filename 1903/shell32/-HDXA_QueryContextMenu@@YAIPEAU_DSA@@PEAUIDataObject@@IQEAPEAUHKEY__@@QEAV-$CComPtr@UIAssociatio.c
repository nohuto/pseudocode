/*
 * XREFs of ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18004FF1C
 * Callers:
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180027920 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003CD70 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18027D49C (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1804365D8 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18004F6A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x18020A38C (--$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ??$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x18020A444 (--$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ??$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x18020A4FC (--$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x18020BE6C (-RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z.c)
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
  __int64 v20; // rax
  unsigned int v21; // r14d
  __int64 v22; // rax
  const struct _GUID *v23; // rax
  int Instance; // ebx
  __int64 v25; // rax
  __int64 v26; // rdi
  int v27; // ebx
  int v28; // eax
  bool v29; // zf
  unsigned int v30; // esi
  LSTATUS ValueW; // eax
  bool v32; // sf
  unsigned int v33; // edi
  int MenuItemCount; // r14d
  __int64 v35; // rax
  int v36; // esi
  ULONGLONG v37; // rax
  int v38; // edi
  ULONGLONG v39; // rbx
  __int64 v40; // rax
  HMENU v41; // rcx
  __int64 v43; // rdi
  unsigned int *v44; // rcx
  int v45; // edi
  _DWORD *ItemPtr; // rax
  int v47; // [rsp+40h] [rbp-C0h]
  unsigned int v48; // [rsp+44h] [rbp-BCh]
  int v49; // [rsp+48h] [rbp-B8h]
  ULONGLONG TickCount64; // [rsp+50h] [rbp-B0h]
  ULONGLONG v51; // [rsp+50h] [rbp-B0h]
  ULONGLONG v52; // [rsp+50h] [rbp-B0h]
  UINT id; // [rsp+58h] [rbp-A8h]
  unsigned int v55; // [rsp+60h] [rbp-A0h]
  __int64 v56; // [rsp+68h] [rbp-98h]
  unsigned int *v58; // [rsp+88h] [rbp-78h]
  HKEY hKey; // [rsp+90h] [rbp-70h] BYREF
  HKEY phkResult; // [rsp+98h] [rbp-68h] BYREF
  __int64 v61; // [rsp+A0h] [rbp-60h]
  __int64 v62; // [rsp+A8h] [rbp-58h]
  __int64 v63; // [rsp+B0h] [rbp-50h]
  IUnknown *punkSite; // [rsp+B8h] [rbp-48h]
  ULONGLONG v65; // [rsp+C0h] [rbp-40h]
  HDSA v66; // [rsp+C8h] [rbp-38h]
  IUnknown *v67; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int pvData; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v69; // [rsp+E0h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v71; // [rsp+F0h] [rbp-10h]
  int v72; // [rsp+F4h] [rbp-Ch]
  int v73; // [rsp+F8h] [rbp-8h]
  struct _GUID v74; // [rsp+FCh] [rbp-4h]
  BOOL v75; // [rsp+10Ch] [rbp+Ch]
  struct _GUID v76; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v77; // [rsp+120h] [rbp+20h] BYREF
  DWORD pcbData; // [rsp+128h] [rbp+28h] BYREF
  __int64 v79; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v80[80]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR SubKey[80]; // [rsp+190h] [rbp+90h] BYREF

  v12 = hdsaa;
  v66 = hdsa;
  v62 = a2;
  v61 = a5;
  punkSite = a11;
  v13 = *((_DWORD *)a7 + 3);
  v63 = a6;
  v14 = a10;
  v55 = v13;
  v48 = v13;
  if ( *(int *)hdsa > 0 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, *(_DWORD *)hdsa - 1);
    v14 = a10;
    v13 += ItemPtr[3];
    v48 = v13;
  }
  MenuPosFromID = 0;
  id = -1;
  v16 = *(_DWORD *)hdsaa - 1;
  if ( v16 < 0 )
    return v13;
  v17 = a8 & 1;
  v18 = (unsigned int *)(v14 + 4LL * v16);
  v58 = v18;
  do
  {
    v76 = *(struct _GUID *)g_pfn_DSA_GetItemPtr(v12, v16);
    SHStringFromGUIDW(&v76, v80, 39LL);
    if ( v17 )
    {
      v19 = *(_QWORD *)&v76.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v76.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v19 = *(_QWORD *)v76.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( v19 )
      {
        StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\MayChangeDefaultMenu", v80);
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
          goto LABEL_72;
        RegCloseKey(hKey);
      }
    }
    v20 = *(_QWORD *)&v76.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
    if ( *(_QWORD *)&v76.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
      v20 = *(_QWORD *)v76.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
    if ( v20
      && (StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\NoAddToRecent", v80),
          !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &phkResult)) )
    {
      RegCloseKey(phkResult);
      v56 = 0LL;
    }
    else
    {
      v56 = 1LL;
    }
    v21 = 0;
    v49 = 1;
    v47 = 0;
    while ( v21 < a3 )
    {
      if ( a10 )
      {
        v22 = *(_QWORD *)&v76.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v76.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v22 = *(_QWORD *)v76.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( v22 && *v18 < a3 )
        {
          v21 = *v18;
          v49 = 0;
          v47 = *v18;
        }
      }
      TickCount64 = GetTickCount64();
      v65 = TickCount64;
      v23 = (const struct _GUID *)g_pfn_DSA_GetItemPtr(hdsaa, v16);
      if ( v23 )
        Instance = _SHCoCreateInstance(
                     v23,
                     0LL,
                     0x401u,
                     1,
                     2u,
                     &GUID_000214e4_0000_0000_c000_000000000046,
                     (LPVOID *)&v67);
      else
        Instance = -2147024809;
      v77 = GetTickCount64() - TickCount64;
      if ( v77 > 0x64 )
        ContextMenuTelemetry::CoCreateInstance<_GUID const &,unsigned __int64 volatile &>(&v76, &v77);
      if ( Instance < 0 )
        goto LABEL_70;
      v25 = *(_QWORD *)&v76.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v76.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v25 = *(_QWORD *)v76.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( !v25 )
      {
        v43 = v61;
        if ( v61 )
        {
          if ( *(_QWORD *)(v61 + 8LL * v21) )
          {
            v79 = 0LL;
            if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v67->lpVtbl->QueryInterface)(
                   v67,
                   &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
                   &v79) >= 0 )
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v79 + 24LL))(v79, *(_QWORD *)(v43 + 8LL * v21));
            if ( v79 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
          }
        }
      }
      v51 = GetTickCount64();
      v26 = *(_QWORD *)(a4 + 8LL * v21);
      v27 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v67->lpVtbl->QueryInterface)(
              v67,
              &GUID_000214e8_0000_0000_c000_000000000046,
              &v69);
      if ( v27 >= 0 )
      {
        v27 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v69 + 24LL))(
                v69,
                v63,
                v62,
                v26);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
      }
      v77 = GetTickCount64() - v51;
      if ( v77 > 0x64 )
        ContextMenuTelemetry::IShellExtInit_Initialize<_GUID const &,unsigned __int64 volatile &>(&v76, &v77);
      if ( v27 < 0 )
        goto LABEL_85;
      StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v80);
      punk = v67;
      v28 = SHGetObjectCompatFlags(0LL, &v76);
      v73 = v28;
      if ( (v28 & 0x80u) == 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        LOWORD(v28) = v73;
      }
      if ( v56 )
      {
        v29 = RegQueryValueExW(*(HKEY *)(a4 + 8LL * v21), L"NoRecentDocs", 0LL, 0LL, 0LL, 0LL) == 0;
        LOWORD(v28) = v73;
        v75 = !v29;
      }
      else
      {
        v75 = 0;
      }
      v30 = a8 & 0xFFFFFD7F;
      pcbData = 4;
      if ( (v28 & 0x1000) == 0 )
        v30 = a8;
      ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, L"flags", 0x10u, 0LL, &pvData, &pcbData);
      v32 = ValueW < 0;
      if ( ValueW > 0 )
        v32 = 1;
      if ( v32 || (v44 = (unsigned int *)a7[3]) == 0LL || pvData >= *v44 )
      {
        v33 = MenuPosFromID + *((_DWORD *)a7 + 2);
      }
      else
      {
        v45 = v44[2 * pvData + 2] & 1;
        v33 = GetMenuPosFromID((HMENU)*a7, v44[2 * pvData + 1]) + v45;
      }
      MenuItemCount = 0;
      v35 = *(_QWORD *)&v76.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v76.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v35 = *(_QWORD *)v76.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( !v35 )
      {
        id = GetMenuItemID((HMENU)*a7, v33);
        if ( id == -1 )
          MenuItemCount = GetMenuItemCount((HMENU)*a7);
      }
      v52 = GetTickCount64();
      v36 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD, _DWORD, unsigned int))v67->lpVtbl[1].QueryInterface)(
              v67,
              *a7,
              v33,
              v48,
              *((_DWORD *)a7 + 4),
              v30);
      v37 = GetTickCount64();
      v38 = (unsigned __int16)v36;
      v39 = v37;
      if ( v37 - v65 > 0x64 )
        RegisterSlowContextMenuEntry(&v76, v37 - v65);
      v77 = v39 - v52;
      if ( v39 - v52 > 0x64 )
        ContextMenuTelemetry::QueryContextMenu<_GUID const &,unsigned __int64 volatile &>(&v76, &v77);
      if ( v36 < 0 || !(_WORD)v36 )
      {
        if ( (v73 & 0x80u) == 0 )
          IUnknown_SetSite(punk, 0LL);
        v21 = v47;
LABEL_85:
        v13 = v48;
        goto LABEL_69;
      }
      v71 = v48 - v55;
      v72 = (unsigned __int16)v36 + v48 - v55;
      v74 = v76;
      if ( DSA_InsertItem(v66, 0x7FFFFFFF, &punk) == -1 )
      {
        if ( (v73 & 0x80u) == 0 )
          IUnknown_SetSite(punk, 0LL);
      }
      else
      {
        ((void (__fastcall *)(IUnknown *))v67->lpVtbl->AddRef)(v67);
      }
      v13 = (unsigned __int16)v36 + v48;
      v40 = *(_QWORD *)&v76.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      v48 += v38;
      if ( *(_QWORD *)&v76.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v40 = *(_QWORD *)v76.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( v40 )
      {
        if ( !MenuPosFromID )
          MenuPosFromID = GetMenuDefaultItem((HMENU)*a7, 1u, 0) == 0;
        v49 = 0;
      }
      else if ( GetMenuDefaultItem((HMENU)*a7, 1u, 0) != -1 )
      {
        v41 = (HMENU)*a7;
        if ( id == -1 )
          MenuPosFromID += GetMenuItemCount(v41) - MenuItemCount;
        else
          MenuPosFromID = GetMenuPosFromID(v41, id);
        v21 = v47;
        goto LABEL_69;
      }
      v21 = v47;
LABEL_69:
      ((void (__fastcall *)(IUnknown *))v67->lpVtbl->Release)(v67);
LABEL_70:
      v18 = v58;
      v47 = ++v21;
      if ( !v49 )
        break;
    }
    v12 = hdsaa;
    v17 = a8 & 1;
LABEL_72:
    --v18;
    --v16;
    v58 = v18;
  }
  while ( v16 >= 0 );
  return v13;
}
