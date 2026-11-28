/*
 * XREFs of PropVariantToIDList @ 0x1801DB314
 * Callers:
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801D057C (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180252738 (--$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPE.c)
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x1803732CC (-GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z.c)
 *     ?_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180379F0C (-_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMI.c)
 *     IPropertyStore_GetIDList @ 0x1804F3DC8 (IPropertyStore_GetIDList.c)
 *     VariantToIDList @ 0x180539300 (VariantToIDList.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x180036710 (IDListContainerIsConsistent.c)
 *     SHParseDisplayName @ 0x180042810 (SHParseDisplayName.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063B7C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801D3C6C (-_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall PropVariantToIDList(unsigned __int16 *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  unsigned int v3; // ecx
  unsigned int v5; // ebx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  int v11; // edx
  int v12; // edx
  struct IUnknown *v14; // rcx
  unsigned __int64 v15; // rax
  struct IUnknown **v16; // rcx
  __int64 v17; // rax
  const ITEMIDLIST *v18; // rdi
  const struct _ITEMIDLIST_RELATIVE *v19; // rcx
  void *v20; // rcx
  ITEMIDLIST *v21; // rdi
  void *pv; // [rsp+30h] [rbp-20h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-18h] BYREF
  ULARGE_INTEGER pui; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = *a1;
  v5 = -2147024809;
  if ( v3 > 0x15 )
  {
    if ( v3 != 31 )
    {
      switch ( v3 )
      {
        case 0x42u:
          if ( (***((int (__fastcall ****)(_QWORD, GUID *, IStream **))a1 + 1))(
                 *((_QWORD *)a1 + 1),
                 &GUID_0000000c_0000_0000_c000_000000000046,
                 &pstm) >= 0 )
          {
            pui.QuadPart = 0LL;
            v5 = IStream_Size(pstm, &pui);
            if ( (v5 & 0x80000000) == 0 )
            {
              v5 = -2147024809;
              if ( !pui.HighPart )
              {
                v5 = CTCoAllocPolicy::Alloc(v20, 1, pui.LowPart, &pv);
                if ( (v5 & 0x80000000) == 0 )
                {
                  v21 = (ITEMIDLIST *)pv;
                  v5 = IStream_Read(pstm, pv, pui.LowPart);
                  if ( (v5 & 0x80000000) == 0 )
                  {
                    v5 = -2147024809;
                    if ( IDListContainerIsConsistent(v21, pui.LowPart) )
                    {
                      *a2 = (struct _ITEMIDLIST_ABSOLUTE *)v21;
                      v21 = 0LL;
                      v5 = 0;
                    }
                  }
                  CoTaskMemFree(v21);
                }
              }
            }
            ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
          }
          return v5;
        case 0x1011u:
          if ( !IDListContainerIsConsistent(*((LPCITEMIDLIST *)a1 + 2), *((_DWORD *)a1 + 2)) )
            return v5;
          v19 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)a1 + 2);
          break;
        case 0x2011u:
          if ( SafeArrayGetDim(*((SAFEARRAY **)a1 + 1)) != 1 )
            return v5;
          v17 = *((_QWORD *)a1 + 1);
          v18 = *(const ITEMIDLIST **)(v17 + 16);
          if ( !IDListContainerIsConsistent(v18, *(_DWORD *)(v17 + 24)) )
            return v5;
          v19 = (const struct _ITEMIDLIST_RELATIVE *)v18;
          break;
        case 0x4009u:
          v16 = (struct IUnknown **)*((_QWORD *)a1 + 1);
          if ( !v16 )
            return v5;
          v14 = *v16;
          return (unsigned int)_GetIDListFromObject(v14, a2);
        default:
          return v5;
      }
      return (unsigned int)SHILClone(v19, a2);
    }
    return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, (LPITEMIDLIST *)a2, 0, 0LL);
  }
  if ( v3 >= 0x14 )
  {
    v15 = *((_QWORD *)a1 + 1);
    if ( v15 < 0xFFFF )
    {
      v12 = v15 | 0x8000;
      return (unsigned int)SHGetSpecialFolderLocation(0LL, v12, (LPITEMIDLIST *)a2);
    }
    return v5;
  }
  v6 = v3 - 2;
  if ( !v6 )
  {
    v11 = (__int16)a1[4];
    goto LABEL_10;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 5;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 4;
        if ( v10 )
        {
          if ( v10 != 6 )
            return v5;
          goto LABEL_9;
        }
      }
      v14 = (struct IUnknown *)*((_QWORD *)a1 + 1);
      return (unsigned int)_GetIDListFromObject(v14, a2);
    }
    return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, (LPITEMIDLIST *)a2, 0, 0LL);
  }
LABEL_9:
  v11 = *((_DWORD *)a1 + 2);
  if ( v11 < 0xFFFF )
  {
LABEL_10:
    v12 = v11 | 0x8000;
    return (unsigned int)SHGetSpecialFolderLocation(0LL, v12, (LPITEMIDLIST *)a2);
  }
  return v5;
}
