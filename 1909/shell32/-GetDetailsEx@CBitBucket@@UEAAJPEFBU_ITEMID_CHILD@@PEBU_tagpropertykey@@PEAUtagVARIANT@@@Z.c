/*
 * XREFs of ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802EDF60
 * Callers:
 *     ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802EE940 (-GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E4E40 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800E5950 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801F0778 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F05D4 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x1802F08AC (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x1802F0928 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1802F102C (-_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1802F10D0 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x1802F1498 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 */

__int64 __fastcall CBitBucket::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  CBitBucket *v8; // rcx
  int inited; // edi
  DWORD pid; // eax
  CBitBucket *v11; // rcx
  int v12; // eax
  FILETIME v13; // rbx
  const unsigned __int16 *FileNameW; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  void *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  FILETIME pft; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF

  pv = 0LL;
  inited = CBitBucket::_ValidateItem(a2, (struct tagDELETEDITEM **)&pv);
  if ( inited >= 0 )
  {
    pid = a3->pid;
    if ( pid == 2 )
    {
      v8 = (CBitBucket *)(*(_QWORD *)&a3->fmtid.Data1 - PKEY_Recycle_DeletedFrom);
      if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_Recycle_DeletedFrom )
        v8 = (CBitBucket *)(*(_QWORD *)a3->fmtid.Data4 - 0x7108C34FC0007EA2LL);
      if ( !v8 )
      {
        pft = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&pft,
          0LL);
        v12 = CBitBucket::_OriginalDirectory(v11, a2, (unsigned __int16 **)&pft);
        v13 = pft;
        inited = v12;
        if ( v12 < 0 )
          goto LABEL_38;
        FileNameW = (const unsigned __int16 *)pft;
        goto LABEL_37;
      }
    }
    if ( pid == 3 )
    {
      v8 = (CBitBucket *)(*(_QWORD *)&a3->fmtid.Data1 - PKEY_Recycle_DateDeleted);
      if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_Recycle_DateDeleted )
        v8 = (CBitBucket *)(*(_QWORD *)a3->fmtid.Data4 - 0x7108C34FC0007EA2LL);
      if ( !v8 )
      {
        CBitBucket::_GetDeletedFileTime(0LL, a2, &pft);
        inited = InitVariantFromFileTime(&pft, a4);
        goto LABEL_43;
      }
    }
    switch ( pid )
    {
      case 2u:
        v15 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemFolderNameDisplay.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemFolderNameDisplay.fmtid.Data1 )
          v15 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemFolderNameDisplay.fmtid.Data4;
        if ( !v15 )
        {
          *(_QWORD *)&a4->vt = 0LL;
          inited = -2147467259;
          a4->llVal = 0LL;
          a4->pRecInfo = 0LL;
          goto LABEL_43;
        }
        break;
      case 0xCu:
        v16 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Size.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Size.fmtid.Data1 )
          v16 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Size.fmtid.Data4;
        if ( !v16 )
        {
          a4->llVal = CBitBucket::_GetDeletedSize(v8, a2);
          a4->vt = 21;
          inited = 0;
          goto LABEL_43;
        }
        break;
      case 0xAu:
        v17 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
          v17 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
        if ( !v17 )
        {
          pft = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&pft,
            0LL);
          inited = DisplayNameOfAsString(
                     (IShellFolder *)(this & -(__int64)(this != 8)),
                     (const ITEMIDLIST *)a2,
                     1u,
                     (unsigned __int16 **)&pft);
          if ( inited >= 0 )
            inited = InitVariantFromString(*(const unsigned __int16 **)&pft, a4);
          v18 = (void *)pft;
          if ( !*(_QWORD *)&pft )
            goto LABEL_43;
          goto LABEL_40;
        }
        break;
      case 0x64u:
        v19 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_FileName.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_FileName.fmtid.Data1 )
          v19 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_FileName.fmtid.Data4;
        if ( !v19 )
        {
          pft = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&pft,
            0LL);
          v20 = CBitBucket::_OriginalPath(a2, (unsigned __int16 **)&pft);
          v13 = pft;
          inited = v20;
          if ( v20 < 0 )
            goto LABEL_38;
          FileNameW = PathFindFileNameW(*(LPCWSTR *)&pft);
LABEL_37:
          inited = InitVariantFromString(FileNameW, a4);
LABEL_38:
          if ( v13 )
          {
            v18 = (void *)v13;
LABEL_40:
            CoTaskMemFree(v18);
          }
LABEL_43:
          UnInitDeletedItem((LPVOID *)pv);
          goto LABEL_44;
        }
        break;
    }
    inited = CBitBucket::_FolderFromIDList(
               (CBitBucket *)(this - 8),
               a2,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (void **)&pft);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(FILETIME, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(**(_QWORD **)&pft + 136LL))(
                 pft,
                 a2,
                 a3,
                 a4);
      (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&pft + 16LL))(pft);
    }
    goto LABEL_43;
  }
LABEL_44:
  CoTaskMemFree(pv);
  return (unsigned int)inited;
}
