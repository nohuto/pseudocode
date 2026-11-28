/*
 * XREFs of ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18039CD00
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18039EDC0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800560FC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1803A3284 (-_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDPARele.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x1803AD138 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CListViewHost::GetItems(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  int ItemArray; // edi
  int v9; // esi
  int v10; // ebp
  void *v11; // rdi
  PVOID Ptr; // rax
  HDPA hdpa; // [rsp+20h] [rbp-48h] BYREF
  void *v15; // [rsp+28h] [rbp-40h] BYREF

  hdpa = 0LL;
  *a5 = 0LL;
  ItemArray = CListViewHost::_GetItemArray((CListViewHost *)(a1 - 72));
  if ( ItemArray >= 0 )
  {
    v15 = 0LL;
    ItemArray = CEnumerableObjectCollection::CreateInstance(v7, v6, &v15);
    if ( ItemArray >= 0 )
    {
      v9 = hdpa ? *(_DWORD *)hdpa : 0;
      v10 = 0;
      do
      {
        if ( v10 >= v9 )
          break;
        v11 = v15;
        Ptr = g_pfn_DPA_GetPtr(hdpa, v10++);
        ItemArray = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)v11 + 40LL))(v11, Ptr);
      }
      while ( ItemArray >= 0 );
      if ( ItemArray >= 0 )
        ItemArray = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v15)(v15, a4, a5);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v15);
  }
  if ( hdpa )
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(&hdpa);
  return (unsigned int)ItemArray;
}
