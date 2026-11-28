/*
 * XREFs of ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x1803ACAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180019E90 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x1803AEB6C (-_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z.c)
 *     WPP_SF_qd @ 0x1803B23A0 (WPP_SF_qd.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnItemMoved(
        CObservableItemCollectionSink *this,
        struct IItem *a2,
        struct IItem *a3)
{
  CPublishedItemsService *v6; // rcx
  _DWORD v8[4]; // [rsp+30h] [rbp-28h] BYREF
  struct IItem *v9; // [rsp+40h] [rbp-18h] BYREF
  __int64 v10[2]; // [rsp+48h] [rbp-10h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, a3, this, *((unsigned __int8 *)this + 109));
  }
  if ( *((_BYTE *)this + 109) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0((__int64)v6, (__int64)&Shell32_ObservableCollection_OnItemMoved, (__int64)a3);
    v8[0] = 0;
    v8[2] = 0;
    v8[3] = 0;
    v8[1] = 4;
    v9 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
    v10[0] = (__int64)a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10);
    CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)v8);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v10);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
  }
  return 0LL;
}
