/*
 * XREFs of ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180055AAC
 * Callers:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800555A0 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     DSA_DestroyCallback @ 0x180036E30 (DSA_DestroyCallback.c)
 *     DSA_DeleteItem @ 0x180039440 (DSA_DeleteItem.c)
 *     SHCLSIDFromString @ 0x180055A70 (SHCLSIDFromString.c)
 *     ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z @ 0x180055D5C (-CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180066C50 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x1801EACE0 (SHGetTopViewDescription.c)
 */

__int64 __fastcall CFolderTypeDescription::_LoadTopViews(
        CFolderTypeDescription *this,
        const unsigned __int16 *a2,
        int a3)
{
  unsigned int v6; // ebx
  struct _DSA *v7; // rcx
  HDSA v8; // rax
  DWORD v9; // r14d
  GUID *v10; // rdx
  __int64 v11; // rdx
  unsigned int v12; // edx
  int i; // ebx
  struct _DSA *v14; // rcx
  int v15; // eax
  struct _DSA *v17; // rcx
  signed int v18; // eax
  __int128 *ItemPtr; // rax
  int v20; // esi
  int v21; // ebx
  struct _DSA *v22; // rcx
  int v23; // eax
  char *v24; // rax
  __int64 v25; // rcx
  _DWORD *v26; // rax
  const struct _GUID *phkResult; // [rsp+20h] [rbp-E0h]
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName[2]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v32; // [rsp+5Ch] [rbp-A4h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-A0h] BYREF
  CLSID pitem; // [rsp+70h] [rbp-90h] BYREF
  __int128 v35; // [rsp+80h] [rbp-80h]
  WCHAR Name[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SubKey[264]; // [rsp+E0h] [rbp-20h] BYREF

  v6 = 0;
  if ( (int)StringCchPrintfW(
              SubKey,
              0x104uLL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews",
              a2) >= 0
    && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) )
  {
    v31 = 0;
    SHRegGetDWORD(hKey, 0LL, L"OverrideParentTopViews", &v31);
    if ( v31 )
    {
      while ( 1 )
      {
        v17 = (struct _DSA *)*((_QWORD *)this + 148);
        v18 = v17 ? *(_DWORD *)v17 : 0;
        if ( (int)v6 >= v18 )
          break;
        ItemPtr = (__int128 *)g_pfn_DSA_GetItemPtr(v17, v6);
        pitem = (CLSID)*((_OWORD *)this + 3);
        v35 = *ItemPtr;
        if ( (int)SHGetTopViewDescription(&pitem, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, cchName) >= 0 )
        {
          if ( (***(int (__fastcall ****)(_QWORD, GUID *, IUnknown **))cchName)(
                 *(_QWORD *)cchName,
                 &GUID_f0dc6529_f1a4_4d8c_b199_5cabbc70ad64,
                 &punk) >= 0 )
          {
            ((void (__fastcall *)(IUnknown *, char *))punk->lpVtbl[1].QueryInterface)(punk, (char *)this + 32);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)cchName + 16LL))(*(_QWORD *)cchName);
        }
        ++v6;
      }
    }
    else
    {
      v7 = (struct _DSA *)*((_QWORD *)this + 148);
      if ( v7 )
      {
        g_pfn_DSA_DestroyCallback(v7, DSA_ClearTopViewEntry, 0LL);
        *((_QWORD *)this + 148) = 0LL;
      }
      v8 = g_pfn_DSA_Create(32, 5);
      *((_QWORD *)this + 148) = v8;
      if ( !v8 )
      {
        v6 = -2147024882;
LABEL_22:
        RegCloseKey(hKey);
        return v6;
      }
    }
    v9 = 0;
    v6 = 0;
    cchName[0] = 39;
    if ( !RegEnumKeyExW(hKey, 0, Name, cchName, 0LL, 0LL, 0LL, 0LL) )
    {
      do
      {
        cchName[0] = 39;
        if ( SHCLSIDFromString(Name, &pclsid) >= 0 )
        {
          punk = 0LL;
          if ( v31 || (v10 = &GUID_NULL, a3) )
            v10 = (GUID *)((char *)this + 48);
          CTopViewDescription_Create((const struct _GUID *)this + 2, v10, &pclsid, a2, phkResult, (void **)&punk);
          if ( v31 )
          {
            v20 = 0;
            v21 = 0;
            do
            {
              v22 = (struct _DSA *)*((_QWORD *)this + 148);
              if ( v22 )
                v23 = *(_DWORD *)v22;
              else
                v23 = 0;
              if ( v21 >= v23 )
                break;
              v24 = (char *)g_pfn_DSA_GetItemPtr(v22, v21);
              v25 = *(_QWORD *)v24 - *(_QWORD *)&pclsid.Data1;
              if ( *(_QWORD *)v24 == *(_QWORD *)&pclsid.Data1 )
                v25 = *((_QWORD *)v24 + 1) - *(_QWORD *)pclsid.Data4;
              if ( !v25 )
              {
                v20 = 1;
                if ( punk )
                {
                  IUnknown_Set((IUnknown **)v24 + 3, punk);
                }
                else
                {
                  if ( v24 )
                    SafeRelease<IUpdatableItemSet>(v24 + 24, 0LL);
                  g_pfn_DSA_DeleteItem(*((HDSA *)this + 148), v21);
                }
              }
              ++v21;
            }
            while ( !v20 );
          }
          else if ( punk )
          {
            v32 = 0;
            SHRegGetDWORD(hKey, Name, L"Order", &v32);
            v12 = v32;
            for ( i = 0; ; ++i )
            {
              v14 = (struct _DSA *)*((_QWORD *)this + 148);
              if ( v14 )
              {
                v15 = *(_DWORD *)v14;
              }
              else
              {
                v15 = 0;
                v14 = 0LL;
              }
              if ( i >= v15 )
                break;
              v26 = g_pfn_DSA_GetItemPtr(v14, i);
              v12 = v32;
              if ( v26[4] >= v32 )
              {
                v14 = (struct _DSA *)*((_QWORD *)this + 148);
                break;
              }
            }
            LODWORD(v35) = v12;
            pitem = pclsid;
            *((_QWORD *)&v35 + 1) = punk;
            if ( DSA_InsertItem(v14, i, &pitem) != -1 )
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
          }
          SafeRelease<IUpdatableItemSet>(&punk, v11);
        }
        ++v9;
      }
      while ( !RegEnumKeyExW(hKey, v9, Name, cchName, 0LL, 0LL, 0LL, 0LL) );
      v6 = 0;
    }
    goto LABEL_22;
  }
  return v6;
}
