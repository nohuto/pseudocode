/*
 * XREFs of ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180376DD4
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x18037734C (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     SHAssocEnumHandlers @ 0x18000FD30 (SHAssocEnumHandlers.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_GCAppInfo@@QEAAPEAXI@Z @ 0x180376954 (--_GCAppInfo@@QEAAPEAXI@Z.c)
 *     ?Init@CAppInfo@@QEAAHXZ @ 0x180377204 (-Init@CAppInfo@@QEAAHXZ.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x180377BE0 (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 */

__int64 __fastcall COpenWithArray::FillArray(HDPA *this, const unsigned __int16 *a2)
{
  HRESULT v3; // esi
  IEnumAssocHandlers *v4; // r14
  int v5; // eax
  HDPA v6; // rbx
  int i; // ebp
  int v8; // eax
  _DWORD *v9; // rdi
  PVOID Ptr; // rax
  HDPA hdpa; // [rsp+60h] [rbp+18h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+68h] [rbp+20h] BYREF

  v3 = SHAssocEnumHandlers(a2, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler);
  if ( v3 >= 0 )
  {
    v4 = ppEnumHandler;
    hdpa = 0LL;
    v5 = PopulateSortedListFromIEnumAssocHandlers(ppEnumHandler, &hdpa);
    v6 = hdpa;
    v3 = v5;
    if ( v5 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v8 = v6 ? *(_DWORD *)v6 : 0;
        if ( i >= v8 )
          break;
        v9 = DirectUI::HAllocAndZero((DirectUI *)0x28);
        if ( v9 )
        {
          Ptr = g_pfn_DPA_GetPtr(v6, i);
          v9[8] = -1;
          *(_QWORD *)v9 = Ptr;
          *((_QWORD *)v9 + 1) = 0LL;
          *((_QWORD *)v9 + 2) = 0LL;
          *((_QWORD *)v9 + 3) = 0LL;
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
        }
        else
        {
          v9 = 0LL;
        }
        if ( v9 )
        {
          if ( (unsigned int)CAppInfo::Init((CAppInfo *)v9) && DPA_InsertPtr(*this, 0x7FFFFFFF, v9) != -1 )
            v9 = 0LL;
          if ( v9 )
            CAppInfo::`scalar deleting destructor'((LPVOID *)v9);
        }
      }
      if ( v6 )
      {
        g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
        v6 = 0LL;
      }
    }
    ((void (__fastcall *)(IEnumAssocHandlers *))v4->lpVtbl->Release)(v4);
    if ( v6 )
    {
      g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)v3;
}
