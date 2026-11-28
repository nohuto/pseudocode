/*
 * XREFs of ?_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBGKU_FILETIME@@@Z @ 0x1804856C4
 * Callers:
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1804858A0 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18000FF58 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromParsingName @ 0x18005A720 (SHCreateItemFromParsingName.c)
 *     SHCreateItemWithParent @ 0x1800671E0 (SHCreateItemWithParent.c)
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x180098B70 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCEnumExtract@@QEAAPEAXI@Z @ 0x1804843F4 (--_GCEnumExtract@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFolderThumbnail::_AddExtractToDSA(
        __int64 a1,
        HDPA *a2,
        IShellFolder *a3,
        const ITEMIDLIST *a4,
        const WCHAR *pszPath,
        unsigned int i,
        FILETIME a7)
{
  unsigned int j; // r14d
  struct _DPA *v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // eax
  HRESULT v14; // eax
  FILETIME v15; // rbx
  __int64 v16; // r12
  CEnumExtract *v17; // rax
  CEnumExtract *v18; // rdi
  struct _DPA *v19; // rcx
  unsigned int v20; // eax
  CEnumExtract *Ptr; // rbx
  CEnumExtract *v22; // rcx
  FILETIME FileTime2; // [rsp+38h] [rbp-18h] BYREF
  FILETIME FileTime1; // [rsp+40h] [rbp-10h] BYREF

  FileTime1 = a7;
  for ( j = 0; ; ++j )
  {
    v11 = *a2;
    v12 = *a2 ? *(_DWORD *)v11 : 0;
    if ( i >= v12 )
      v13 = v11 ? *(_DWORD *)v11 : 0;
    else
      v13 = i;
    if ( j >= v13 )
      break;
    FileTime2 = (FILETIME)*((_QWORD *)g_pfn_DPA_GetPtr(v11, j) + 1);
    if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
      break;
  }
  if ( j < i )
  {
    FileTime2 = 0LL;
    if ( pszPath )
      v14 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&FileTime2);
    else
      v14 = SHCreateItemWithParent(0LL, a3, a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&FileTime2);
    if ( v14 < 0 )
      goto LABEL_31;
    v15 = FileTime1;
    v16 = (__int64)FileTime2;
    v17 = (CEnumExtract *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v18 = v17;
    if ( v17 )
    {
      ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v17, v16);
      *((FILETIME *)v18 + 1) = v15;
    }
    else
    {
      v18 = 0LL;
    }
    if ( !v18 )
      goto LABEL_31;
    if ( DPA_InsertPtr(*a2, j, v18) == -1 )
    {
      v22 = v18;
    }
    else
    {
      v19 = *a2;
      if ( *a2 )
        v20 = *(_DWORD *)v19;
      else
        v20 = 0;
      if ( v20 <= i )
        goto LABEL_31;
      Ptr = (CEnumExtract *)g_pfn_DPA_GetPtr(v19, i);
      g_pfn_DPA_DeletePtr(*a2, i);
      if ( !Ptr )
        goto LABEL_31;
      v22 = Ptr;
    }
    CEnumExtract::`scalar deleting destructor'(v22);
LABEL_31:
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&FileTime2);
  }
}
