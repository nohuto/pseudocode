/*
 * XREFs of ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x180242410
 * Callers:
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x18023FA70 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18003006C (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     DSA_DestroyCallback @ 0x180099E10 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x18023E014 (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CTypeListCategorizer::_EnumTypeList(CBaseCategorizer *this, __int64 *a2, HDSA *a3)
{
  HDSA v6; // rax
  int appended; // ebx
  void *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // esi
  __int64 v11; // rax
  void *v12; // rcx
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  struct IFilterCondition *v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+58h] [rbp-18h]
  int cItemGrow; // [rsp+60h] [rbp-10h] BYREF

  if ( (*(int (__fastcall **)(__int64 *, int *))(*a2 + 24))(a2, &cItemGrow) >= 0 && cItemGrow )
  {
    v6 = g_pfn_DSA_Create(24, cItemGrow);
    *a3 = v6;
    if ( v6 )
    {
      appended = CBaseCategorizer::CreateUnspecifiedFilter(this, 0LL, &v17);
      if ( appended >= 0 )
      {
        v18 = -10;
        appended = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, LPVOID *))(*(_QWORD *)v17 + 64LL))(
                     v17,
                     0LL,
                     &pv);
        if ( appended >= 0 )
        {
          appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(a3, &pv);
          if ( appended < 0 )
          {
            v8 = pv;
          }
          else
          {
            v17 = 0LL;
            v8 = 0LL;
            pv = 0LL;
          }
          CoTaskMemFree(v8);
          SafeRelease<IShellView>((__int64 *)&v17);
        }
      }
      v9 = 0LL;
      if ( appended < 0 )
        goto LABEL_28;
      do
      {
        if ( (unsigned int)v9 >= cItemGrow )
          break;
        v10 = v9 + 1;
        v15 = 0LL;
        v11 = *a2;
        v15 = (unsigned int)(v9 + 1);
        v14 = 0LL;
        appended = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, char *))(v11 + 40))(
                     a2,
                     v9,
                     &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                     (char *)&v14 + 8);
        if ( appended >= 0 )
        {
          appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)&v14 + 1) + 64LL))(
                       *((_QWORD *)&v14 + 1),
                       0LL,
                       &v14);
          if ( appended >= 0 )
          {
            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(a3, &v14);
            if ( appended < 0 )
            {
              v12 = (void *)v14;
            }
            else
            {
              v12 = 0LL;
              v14 = 0uLL;
            }
            CoTaskMemFree(v12);
          }
          SafeRelease<IShellView>((__int64 *)&v14 + 1);
        }
        v9 = v10;
      }
      while ( appended >= 0 );
      if ( appended < 0 )
      {
LABEL_28:
        if ( *a3 )
        {
          g_pfn_DSA_DestroyCallback(*a3, (PFNDAENUMCALLBACK)DSA_ClearENUMTYPE_MERGEITEM, 0LL);
          *a3 = 0LL;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)appended;
}
