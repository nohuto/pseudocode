/*
 * XREFs of ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z @ 0x18003C8DC
 * Callers:
 *     ?SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z @ 0x18003C804 (-SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z.c)
 * Callees:
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x18003C9EC (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     AssocElemCreateForKey2 @ 0x180207304 (AssocElemCreateForKey2.c)
 */

__int64 __fastcall CAssocList::_CreateElement(
        CAssocList *this,
        const struct ASSOCIATIONELEMENT *a2,
        unsigned int a3,
        struct IAssociationElement **a4)
{
  ASSOCCLASS ac; // ecx
  unsigned int v8; // r10d
  __int32 v9; // ecx
  __int32 v10; // ecx
  __int32 v11; // ecx
  int v12; // ecx
  const WCHAR *v13; // rcx
  GUID *v14; // rcx
  __int32 v17; // ecx
  __int32 v18; // ecx
  const unsigned __int16 *pszClass; // rdx
  GUID *v20; // rcx
  __int32 v21; // ecx
  int v22; // ecx
  HKEY hkClass; // rdx
  GUID *v24; // rcx

  *a4 = 0LL;
  ac = a2->ac;
  v8 = -2147023728;
  if ( a2->ac <= ASSOCCLASS_APP_STR )
  {
    if ( ac == ASSOCCLASS_APP_STR )
    {
      pszClass = a2->pszClass;
      if ( !pszClass )
        return v8;
      v20 = &CLSID_AssocApplicationElement;
      return (unsigned int)AssocElemCreateForClass2(
                             v20,
                             pszClass,
                             a3,
                             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                             (void **)a4);
    }
    if ( ac )
    {
      v17 = ac - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          pszClass = a2->pszClass;
          if ( !pszClass )
            return v8;
          v20 = &CLSID_AssocProgidElement;
          return (unsigned int)AssocElemCreateForClass2(
                                 v20,
                                 pszClass,
                                 a3,
                                 &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                 (void **)a4);
        }
        v21 = v18 - 1;
        if ( v21 )
        {
          v22 = v21 - 1;
          if ( !v22 )
          {
            pszClass = a2->pszClass;
            if ( !pszClass )
              return v8;
            v20 = &CLSID_AssocClsidElement;
            return (unsigned int)AssocElemCreateForClass2(
                                   v20,
                                   pszClass,
                                   a3,
                                   &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                   (void **)a4);
          }
          if ( v22 != 1 )
            return (unsigned int)-2147418113;
          hkClass = a2->hkClass;
          if ( !hkClass )
            return v8;
          v24 = &CLSID_AssocApplicationElement;
        }
        else
        {
          hkClass = a2->hkClass;
          if ( !hkClass )
            return v8;
          v24 = &CLSID_AssocClsidElement;
        }
      }
      else
      {
        hkClass = a2->hkClass;
        if ( !hkClass )
          return v8;
        v24 = &CLSID_AssocProgidElement;
      }
    }
    else
    {
      hkClass = a2->hkClass;
      if ( !hkClass )
        return v8;
      v24 = &CLSID_AssocSystemElement;
    }
    return (unsigned int)AssocElemCreateForKey2((_DWORD)v24, (_DWORD)hkClass, a3, (_DWORD)a4, (__int64)a4);
  }
  v9 = ac - 7;
  if ( !v9 )
  {
    pszClass = a2->pszClass;
    if ( !pszClass )
      return v8;
    v20 = &CLSID_AssocSystemElement;
    return (unsigned int)AssocElemCreateForClass2(
                           v20,
                           pszClass,
                           a3,
                           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                           (void **)a4);
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    pszClass = L"Folder";
    v20 = &CLSID_AssocFolderElement;
    return (unsigned int)AssocElemCreateForClass2(
                           v20,
                           pszClass,
                           a3,
                           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                           (void **)a4);
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    pszClass = L"*";
    v20 = &CLSID_AssocStarElement;
    return (unsigned int)AssocElemCreateForClass2(
                           v20,
                           pszClass,
                           a3,
                           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                           (void **)a4);
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      pszClass = a2->pszClass;
      if ( !pszClass )
        return v8;
      v20 = &CLSID_AssocProtocolElement;
      return (unsigned int)AssocElemCreateForClass2(
                             v20,
                             pszClass,
                             a3,
                             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                             (void **)a4);
    }
    return (unsigned int)-2147418113;
  }
  v13 = a2->pszClass;
  if ( v13 )
  {
    if ( CompareStringOrdinal(v13, -1, L"AllSyncRootObjects", -1, 1) == 2 )
      v14 = &CLSID_AssocSyncRootShellElement;
    else
      v14 = &CLSID_AssocFixedProgidElement;
    return (unsigned int)AssocElemCreateForClass2(
                           v14,
                           a2->pszClass,
                           a3,
                           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                           (void **)a4);
  }
  return v8;
}
