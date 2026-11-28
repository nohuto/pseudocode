/*
 * XREFs of ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18031F6A0
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800127D0 (ShellConstructMessageStringW.c)
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18005600C (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     DisplayNameOfW @ 0x18009C420 (DisplayNameOfW.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800CA6BC (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z @ 0x1801BC268 (-StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z.c)
 *     AssocGetDetailsOfPropKey @ 0x1801BC8A0 (AssocGetDetailsOfPropKey.c)
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x1801C7DA4 (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 *     SHGetComputerDisplayName @ 0x1801FFB50 (SHGetComputerDisplayName.c)
 *     ?GetEncryptionIdentitiesForNetworkPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18032013C (-GetEncryptionIdentitiesForNetworkPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x180320E7C (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180321554 (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180321DE8 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180322128 (-_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180322700 (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180322960 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetSyncProperty@CNetFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180322C6C (-_GetSyncProperty@CNetFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@.c)
 *     ?_IsSyncProperty@CNetFolder@@CA_NAEBU_tagpropertykey@@@Z @ 0x180323090 (-_IsSyncProperty@CNetFolder@@CA_NAEBU_tagpropertykey@@@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803230E4 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_MapResourceDisplayTypeToCLSID@CNetFolder@@AEAAJIPEAU_GUID@@@Z @ 0x180323538 (-_MapResourceDisplayTypeToCLSID@CNetFolder@@AEAAJIPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CNetFolder::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int DetailsOfPropKey; // edi
  SHORT v8; // bx
  const ITEMIDLIST *v9; // rdx
  const PROPERTYKEY *v10; // r8
  VARIANT *v11; // r9
  const struct IDNETRESOURCE *v12; // r12
  __int64 v13; // rcx
  unsigned int v14; // r9d
  _QWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  BOOL IsUNCServerShareW; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  CNetFolder *v24; // rcx
  UINT v25; // edx
  __int64 v26; // rcx
  unsigned int v27; // r8d
  WCHAR *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned int v32; // r9d
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  unsigned int v37; // r9d
  int Error; // eax
  __int64 v39; // rcx
  unsigned int v40; // r9d
  __int64 v41; // rcx
  unsigned int v42; // edx
  __int64 v43; // rcx
  __int64 v44; // rcx
  unsigned int v45; // r9d
  char *v46; // rax
  const unsigned __int16 *v47; // rax
  unsigned __int16 *v48; // r14
  __int64 v49; // rcx
  unsigned int *v50; // r9
  unsigned int *v51; // r8
  __int64 v52; // rcx
  const struct _tagpropertykey *v53; // rcx
  bool v54; // cf
  __int64 v55; // rcx
  int SyncProperty; // eax
  __int64 v57; // rcx
  unsigned int v59; // r9d
  struct tagPROPVARIANT *v60; // r8
  __int64 v61; // rcx
  ULONGLONG v62; // rcx
  int v63; // eax
  LONGLONG QuadPart; // rcx
  bool v65; // zf
  VARTYPE v66; // ax
  int v67; // eax
  char v68; // cl
  int v69; // ecx
  int v70; // ecx
  int v71; // ecx
  int v72; // r9d
  LONG v73; // r9d
  BOOL *pfFoundPropKey; // [rsp+20h] [rbp-E0h]
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v77[2]; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR DirectoryName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+490h] [rbp+390h] BYREF
  struct _NETRESOURCEW pv[44]; // [rsp+6A0h] [rbp+5A0h] BYREF

  FreeBytesAvailableToCaller.QuadPart = (ULONGLONG)a2;
  DetailsOfPropKey = -2147467263;
  v8 = 0;
  v12 = CNetFolder::_IsValidID(a2);
  if ( !v12 )
    return (unsigned int)DetailsOfPropKey;
  *(_QWORD *)&pvar.vt = this & -(__int64)(this != 48);
  DetailsOfPropKey = AssocGetDetailsOfPropKey(*(IShellFolder **)&pvar.vt, v9, v10, v11, v77);
  if ( DetailsOfPropKey >= 0 || v77[0] )
    return (unsigned int)DetailsOfPropKey;
  if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_NetworkResource) )
  {
    DetailsOfPropKey = CNetFolder::_GetNetResource((CNetFolder *)(this - 48), v12, pv, v14);
    if ( DetailsOfPropKey >= 0 )
    {
      DetailsOfPropKey = InitVariantFromBuffer(pv, 0x850u, a4);
      if ( DetailsOfPropKey >= 0 )
      {
        v15 = *(_QWORD **)(a4->llVal + 16);
        v16 = v15[2];
        if ( v16 )
          v15[2] = (char *)v15 + v16 - (_QWORD)pv;
        v17 = v15[3];
        if ( v17 )
          v15[3] = (char *)v15 + v17 - (_QWORD)pv;
        v18 = v15[4];
        if ( v18 )
          v15[4] = (char *)v15 + v18 - (_QWORD)pv;
        v19 = v15[5];
        if ( v19 )
          v15[5] = (char *)v15 + v19 - (_QWORD)pv;
      }
    }
    return (unsigned int)DetailsOfPropKey;
  }
  if ( (unsigned int)operator==(v13, (__int64)&PKEY_Volume_IsRoot) )
  {
    DetailsOfPropKey = DisplayNameOfW(
                         *(__int64 *)&pvar.vt,
                         (const ITEMIDLIST *)FreeBytesAvailableToCaller.QuadPart,
                         0x8000LL,
                         pszPath,
                         0x104u);
    if ( DetailsOfPropKey >= 0 )
    {
      IsUNCServerShareW = PathIsUNCServerShareW(pszPath);
      a4->vt = 11;
      if ( IsUNCServerShareW )
        v8 = -1;
      a4->iVal = v8;
    }
    return (unsigned int)DetailsOfPropKey;
  }
  if ( (unsigned int)operator==(v20, (__int64)&PKEY_DescriptionID)
    || (unsigned int)operator==(v22, (__int64)&PKEY_StorageSystemType) )
  {
    memset(&pvar, 0, 20);
    if ( FreeBytesAvailableToCaller.QuadPart && *(_WORD *)FreeBytesAvailableToCaller.QuadPart >= 3u )
      v68 = *(_BYTE *)(FreeBytesAvailableToCaller.QuadPart + 2);
    else
      v68 = 0;
    v69 = (v68 & 0x7F) - 65;
    if ( v69 )
    {
      v70 = v69 - 1;
      if ( v70 )
      {
        v71 = v70 - 1;
        if ( v71 )
        {
          if ( v71 == 4 )
            v72 = 16;
          else
            v72 = 17;
        }
        else
        {
          v72 = 15;
        }
      }
      else
      {
        v72 = 14;
      }
    }
    else
    {
      v72 = 13;
    }
    *(_DWORD *)&pvar.vt = v72;
    if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_DescriptionID) )
    {
      v25 = 20;
      return (unsigned int)InitVariantFromBuffer(&pvar, v25, a4);
    }
    a4->lVal = v73;
    goto LABEL_110;
  }
  if ( (unsigned int)operator==(v23, (__int64)&PKEY_NamespaceCLSID) )
  {
    if ( (unsigned int)CNetFolder::_MapResourceDisplayTypeToCLSID(v24, *((_BYTE *)v12 + 2) & 0xF, (struct _GUID *)&pvar) )
      return (unsigned int)DetailsOfPropKey;
    v25 = 16;
    return (unsigned int)InitVariantFromBuffer(&pvar, v25, a4);
  }
  if ( (unsigned int)operator==((__int64)v24, (__int64)&PKEY_Comment) )
  {
    if ( !CNetFolder::_CopyComment(v12, pszPath, v27) )
      return (unsigned int)DetailsOfPropKey;
    goto LABEL_27;
  }
  if ( (unsigned int)operator==(v26, (__int64)&PKEY_ItemNameDisplay)
    || (unsigned int)operator==(v29, (__int64)&PKEY_ParsingPath) )
  {
    v67 = operator==((__int64)a3, (__int64)&PKEY_ItemNameDisplay);
    DetailsOfPropKey = DisplayNameOfW(
                         this & -(__int64)(this != 48),
                         (const ITEMIDLIST *)FreeBytesAvailableToCaller.QuadPart,
                         v67 != 0 ? 1 : 0x8000,
                         DirectoryName,
                         0x104u);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    v28 = DirectoryName;
    return (unsigned int)InitVariantFromString(v28, a4);
  }
  if ( (unsigned int)operator==(v30, (__int64)&PKEY_Capacity)
    || (unsigned int)operator==(v31, (__int64)&PKEY_FreeSpace)
    || (unsigned int)operator==(v33, (__int64)&PKEY_PercentFull) )
  {
    DetailsOfPropKey = CNetFolder::_GetPathForShare((CNetFolder *)(this - 48), v12, DirectoryName, v32);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    if ( !GetDiskFreeSpaceExW(DirectoryName, &FreeBytesAvailableToCaller, (PULARGE_INTEGER)v77, (PULARGE_INTEGER)&pvar) )
    {
      DetailsOfPropKey = ResultFromKnownLastError();
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
    }
    if ( !(unsigned int)operator==((__int64)a3, (__int64)&PKEY_PercentFull) )
    {
      v63 = operator==(v61, (__int64)&PKEY_Capacity);
      QuadPart = FreeBytesAvailableToCaller.QuadPart;
      v65 = v63 == 0;
      v66 = 21;
      if ( !v65 )
        QuadPart = *(_QWORD *)v77;
      a4->llVal = QuadPart;
      goto LABEL_111;
    }
    if ( *(_QWORD *)v77 )
      v62 = 100 * (*(_QWORD *)v77 - FreeBytesAvailableToCaller.QuadPart) / *(_QWORD *)v77;
    else
      LODWORD(v62) = 0;
    a4->lVal = v62;
LABEL_110:
    v66 = 19;
LABEL_111:
    a4->vt = v66;
    return 0;
  }
  if ( (unsigned int)operator==(v34, (__int64)&PKEY_ItemTypeText) )
  {
    LoadStringW(g_hinst, (*((_BYTE *)v12 + 2) & 0xF) + 33008, (LPWSTR)pv, 1024);
    v28 = (WCHAR *)pv;
    return (unsigned int)InitVariantFromString(v28, a4);
  }
  if ( (unsigned int)operator==(v35, (__int64)&PKEY_Volume_FileSystem) )
  {
    DetailsOfPropKey = CNetFolder::_GetPathForShare((CNetFolder *)(this - 48), v12, pszPath, v37);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    PathCchAddBackslash(pszPath, 0x104uLL);
    if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x104u) )
      goto LABEL_40;
    Error = ResultFromKnownLastError();
    goto LABEL_39;
  }
  if ( (unsigned int)operator==(v36, (__int64)&PKEY_NetworkProvider) )
  {
    if ( !CNetFolder::_GetProvider((CNetFolder *)(this - 48), v12, FileSystemNameBuffer, v40) )
      return (unsigned int)DetailsOfPropKey;
LABEL_40:
    v28 = FileSystemNameBuffer;
    return (unsigned int)InitVariantFromString(v28, a4);
  }
  if ( (unsigned int)operator==(v39, (__int64)&PKEY_ItemFolderPathDisplayNarrow) )
  {
    v42 = 0x8000;
    if ( *(_DWORD *)(this + 136) != 2 )
      v42 = 0;
    Error = SHGetNameAndFlagsW(*(LPCITEMIDLIST *)(this + 104), v42, FileSystemNameBuffer, 260, 0LL);
LABEL_39:
    DetailsOfPropKey = Error;
    if ( Error < 0 )
      return (unsigned int)DetailsOfPropKey;
    goto LABEL_40;
  }
  if ( (unsigned int)operator==(v41, (__int64)&PKEY_ItemPathDisplayNarrow) )
  {
    Error = DisplayNameOfW(
              this & -(__int64)(this != 48),
              (const ITEMIDLIST *)FreeBytesAvailableToCaller.QuadPart,
              0LL,
              FileSystemNameBuffer,
              0x104u);
    goto LABEL_39;
  }
  if ( !(unsigned int)operator==(v43, (__int64)&PKEY_NetworkPlacesDefaultName) )
  {
    if ( (unsigned int)operator==(v44, (__int64)&PKEY_OfflineStatus) )
    {
      DetailsOfPropKey = DisplayNameOfW(
                           this & -(__int64)(this != 48),
                           (const ITEMIDLIST *)FreeBytesAvailableToCaller.QuadPart,
                           0x8000LL,
                           DirectoryName,
                           0x104u);
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
      v50 = 0LL;
      v51 = (unsigned int *)v77;
    }
    else
    {
      if ( !(unsigned int)operator==(v49, (__int64)&PKEY_OfflineAvailability) )
      {
        if ( !(unsigned int)operator==(v52, (__int64)&PKEY_Shell_IsDavResource) )
        {
          if ( CNetFolder::_IsSyncProperty(v53) )
          {
            pvar.vt = 0;
            SyncProperty = CNetFolder::_GetSyncProperty(
                             (CNetFolder *)(this - 48),
                             (const struct _ITEMID_CHILD *)FreeBytesAvailableToCaller.QuadPart,
                             a3,
                             &pvar);
          }
          else
          {
            if ( (unsigned int)operator==(v55, (__int64)&PKEY_StorageProviderId) )
            {
              v28 = (WCHAR *)L"network";
              return (unsigned int)InitVariantFromString(v28, a4);
            }
            if ( !(unsigned int)operator==(v57, (__int64)&PKEY_Security_AllowedEnterpriseDataProtectionIdentities) )
              return (unsigned int)DetailsOfPropKey;
            DetailsOfPropKey = CNetFolder::_GetPathForShare((CNetFolder *)(this - 48), v12, DirectoryName, v59);
            if ( DetailsOfPropKey < 0 )
              return (unsigned int)DetailsOfPropKey;
            pvar.vt = 0;
            SyncProperty = EdpHelpers::GetEncryptionIdentitiesForNetworkPath((EdpHelpers *)DirectoryName, &pvar.vt, v60);
          }
          DetailsOfPropKey = SyncProperty;
          if ( SyncProperty >= 0 )
            DetailsOfPropKey = StealVariantFromPropVariant(&pvar, a4);
          PropVariantClear(&pvar);
          return (unsigned int)DetailsOfPropKey;
        }
        v54 = *(_DWORD *)(this + 140) != 0;
        a4->vt = 11;
        a4->iVal = -v54;
        return 0;
      }
      DetailsOfPropKey = DisplayNameOfW(
                           this & -(__int64)(this != 48),
                           (const ITEMIDLIST *)FreeBytesAvailableToCaller.QuadPart,
                           0x8000LL,
                           DirectoryName,
                           0x104u);
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
      v50 = (unsigned int *)v77;
      v51 = 0LL;
    }
    DetailsOfPropKey = CCscPropHelper::Query((CCscPropHelper *)(this + 144), DirectoryName, v51, v50);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    a4->vt = 19;
    a4->lVal = v77[0];
    return 0;
  }
  DetailsOfPropKey = CNetFolder::_GetDisplayName((CNetFolder *)(this - 48), v12, pszPath, v45);
  if ( DetailsOfPropKey < 0 )
    return (unsigned int)DetailsOfPropKey;
  if ( *((char *)v12 + 2) >= 0 )
  {
LABEL_27:
    v28 = pszPath;
    return (unsigned int)InitVariantFromString(v28, a4);
  }
  DetailsOfPropKey = SHGetNameAndFlagsW(*(LPCITEMIDLIST *)(this + 104), 0xC000u, FileSystemNameBuffer, 260, 0LL);
  if ( DetailsOfPropKey >= 0 )
  {
    v46 = (char *)SkipServerSlashes(FileSystemNameBuffer);
    LODWORD(pfFoundPropKey) = 260;
    DetailsOfPropKey = SHGetComputerDisplayName(v46, 0LL, 0, DirectoryName, (unsigned __int64)pfFoundPropKey);
    if ( DetailsOfPropKey >= 0 )
    {
      v47 = (const unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, 4257LL, DirectoryName, pszPath);
      v48 = (unsigned __int16 *)v47;
      if ( v47 )
      {
        DetailsOfPropKey = InitVariantFromString(v47, a4);
        LocalFree(v48);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)DetailsOfPropKey;
}
