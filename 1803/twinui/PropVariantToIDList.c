/*
 * XREFs of PropVariantToIDList @ 0x1801544E4
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x180153CF4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180289AAC (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803C4840 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18000677C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180154328 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEFAU_ITEMIDLIST@@@Z @ 0x1801543CC (-_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEFAU_ITEMIDLIST@@@Z.c)
 *     IDListContainerIsConsistent @ 0x18015449C (IDListContainerIsConsistent.c)
 */

__int64 __fastcall PropVariantToIDList(unsigned __int16 *a1, struct _ITEMIDLIST **a2)
{
  unsigned int v3; // r8d
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  int v11; // edx
  int v12; // edx
  struct IUnknown *v14; // rcx
  unsigned __int64 v15; // rax
  struct IUnknown **v16; // rcx
  __int64 v17; // rax
  const ITEMIDLIST *v18; // rdi
  const ITEMIDLIST *v19; // rcx
  void *v20; // rcx
  ITEMIDLIST *v21; // rdi
  ULARGE_INTEGER pui; // [rsp+50h] [rbp+20h] BYREF
  IStream *pstm; // [rsp+58h] [rbp+28h] BYREF
  void *pv; // [rsp+60h] [rbp+30h] BYREF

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
                      *a2 = v21;
                      v21 = 0LL;
                      v5 = 0;
                    }
                  }
                  CoTaskMemFree(v21);
                }
              }
            }
            ((void (__fastcall *)(IStream *))pstm->Release)(pstm);
          }
          return v5;
        case 0x1011u:
          if ( !IDListContainerIsConsistent(*((LPCITEMIDLIST *)a1 + 2), *((_DWORD *)a1 + 2)) )
            return v5;
          v19 = (const ITEMIDLIST *)*((_QWORD *)a1 + 2);
          break;
        case 0x2011u:
          if ( SafeArrayGetDim(*((SAFEARRAY **)a1 + 1)) != 1 )
            return v5;
          v17 = *((_QWORD *)a1 + 1);
          v18 = *(const ITEMIDLIST **)(v17 + 16);
          if ( !IDListContainerIsConsistent(v18, *(_DWORD *)(v17 + 24)) )
            return v5;
          v19 = v18;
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
      return (unsigned int)SHILClone(v19, (struct _ITEMIDLIST_RELATIVE **)a2);
    }
    return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, a2, 0, 0LL);
  }
  if ( v3 >= 0x14 )
  {
    v15 = *((_QWORD *)a1 + 1);
    if ( v15 < 0xFFFF )
    {
      v12 = v15 | 0x8000;
      return (unsigned int)SHGetSpecialFolderLocation(0LL, v12, a2);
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
    return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, a2, 0, 0LL);
  }
LABEL_9:
  v11 = *((_DWORD *)a1 + 2);
  if ( v11 < 0xFFFF )
  {
LABEL_10:
    v12 = v11 | 0x8000;
    return (unsigned int)SHGetSpecialFolderLocation(0LL, v12, a2);
  }
  return v5;
}
