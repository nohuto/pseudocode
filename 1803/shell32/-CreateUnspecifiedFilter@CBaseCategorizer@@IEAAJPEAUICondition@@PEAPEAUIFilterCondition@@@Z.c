/*
 * XREFs of ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x1801CB5E8
 * Callers:
 *     ?OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1801CCEE0 (-OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1801CD550 (-OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x1801CF2C8 (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180023BB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800B108C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18015B774 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x180184C90 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateAndAddConditionToArray@CBaseCategorizer@@AEAAJPEBUtagPROPVARIANT@@PEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1801CF028 (-_CreateAndAddConditionToArray@CBaseCategorizer@@AEAAJPEBUtagPROPVARIANT@@PEAV-$CDPA@UICondition.c)
 */

__int64 __fastcall CBaseCategorizer::CreateUnspecifiedFilter(
        CBaseCategorizer *this,
        struct ICondition *a2,
        struct IFilterCondition **a3)
{
  int appended; // esi
  int v7; // eax
  struct ICondition ***v8; // rbx
  int v9; // r14d
  struct _DSA *v10; // rcx
  int v11; // eax
  PVOID ItemPtr; // rax
  unsigned int v13; // r8d
  char *v14; // r8
  HDPA v15; // rdi
  struct _DPA *v16; // rcx
  HDPA hdpa; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v19[3]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[104]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  hdpa = 0LL;
  appended = -2147024882;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    v16 = hdpa;
LABEL_23:
    if ( v16 )
    {
      g_pfn_DPA_DestroyCallback(v16, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
    return (unsigned int)appended;
  }
  memset(v19, 0, sizeof(v19));
  v7 = CBaseCategorizer::_CreateAndAddConditionToArray(this, v19, &hdpa);
  v8 = (struct ICondition ***)hdpa;
  appended = v7;
  if ( v7 >= 0 )
  {
    LOWORD(v19[0]) = 1;
    appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, v19, &hdpa);
    if ( appended >= 0 )
    {
      LOWORD(v19[0]) = 8;
      appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, v19, &hdpa);
      if ( appended >= 0 )
      {
        if ( a2 )
        {
          appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       &hdpa,
                       a2);
          if ( appended >= 0 )
            ((void (__fastcall *)(struct ICondition *))a2->lpVtbl->AddRef)(a2);
        }
      }
      v9 = 0;
      if ( appended >= 0 )
      {
        do
        {
          v10 = (struct _DSA *)*((_QWORD *)this + 15);
          if ( v10 )
            v11 = *(_DWORD *)v10;
          else
            v11 = 0;
          if ( v9 >= v11 )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(v10, v9++);
          appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, ItemPtr, &hdpa);
        }
        while ( appended >= 0 );
        if ( appended >= 0 )
        {
          v13 = v8 ? *(_DWORD *)v8 : 0;
          appended = SHCombineMultipleConditions(
                       1u,
                       v8[1],
                       v13,
                       &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                       (void **)&hdpa);
          if ( appended >= 0 )
          {
            LoadStringW(*((HINSTANCE *)this + 17), *((_DWORD *)this + 37), Buffer, 100);
            v14 = (char *)this + 24;
            v15 = hdpa;
            appended = CFilterCondition::s_CreateInstance(
                         Buffer,
                         0LL,
                         (__int64)v14,
                         0,
                         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))hdpa,
                         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                         (void **)a3);
            (*(void (__fastcall **)(HDPA))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
      }
    }
  }
  if ( v8 )
  {
    g_pfn_DPA_DestroyCallback((HDPA)v8, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    v16 = 0LL;
    goto LABEL_23;
  }
  return (unsigned int)appended;
}
