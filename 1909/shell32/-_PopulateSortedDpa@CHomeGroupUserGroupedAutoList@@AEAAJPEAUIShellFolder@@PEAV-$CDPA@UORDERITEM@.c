/*
 * XREFs of ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x180464230
 * Callers:
 *     ?GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180461C80 (-GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_Sort @ 0x180030590 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x180462E9C (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x180462F0C (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::_PopulateSortedDpa(__int64 a1, LPARAM a2, HDPA *a3)
{
  unsigned int v5; // ebx
  struct _DPA *v6; // rcx
  LPVOID pv; // [rsp+30h] [rbp-68h] BYREF
  __int64 v9; // [rsp+38h] [rbp-60h] BYREF
  LPARAM lParam[7]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v11[8]; // [rsp+78h] [rbp-20h] BYREF

  v5 = 0;
  if ( !(*(unsigned int (__fastcall **)(LPARAM, _QWORD, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, 0LL, 32LL, &v9) )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v9 + 24LL))(
               v9,
               1LL,
               &pv,
               v11) )
    {
      if ( !(unsigned int)OrderList_Append(*a3, (struct _ITEMID_CHILD *)pv, 0) )
      {
        v5 = -2147024882;
        CoTaskMemFree(pv);
        goto LABEL_8;
      }
    }
    memset_0(lParam, 0, sizeof(lParam));
    v6 = *a3;
    lParam[1] = a2;
    LODWORD(lParam[0]) = 0;
    if ( v6 )
    {
      g_pfn_DPA_Sort(v6, (PFNDACOMPARE)DPA_OrderItemCompare, (LPARAM)lParam);
      v6 = *a3;
    }
    OrderList_Reorder(v6);
LABEL_8:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v5;
}
