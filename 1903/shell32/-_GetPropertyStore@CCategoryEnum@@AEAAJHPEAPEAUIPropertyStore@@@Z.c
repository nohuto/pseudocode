/*
 * XREFs of ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x180265DA8
 * Callers:
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802658F4 (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x180264A4C (-GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetMaxCount@CCategoryEntry@@QEAAJH@Z @ 0x18026521C (-SetMaxCount@CCategoryEntry@@QEAAJH@Z.c)
 *     ?_GetMaxCount@CCategoryEnum@@AEAAHXZ @ 0x180265C90 (-_GetMaxCount@CCategoryEnum@@AEAAHXZ.c)
 */

__int64 __fastcall CCategoryEnum::_GetPropertyStore(CCategoryEnum *this, int a2, struct IPropertyStore **a3)
{
  CCategoryEntry *Ptr; // rsi
  int MaxCount; // eax
  int PropertyStore; // ebx
  const struct _GUID *v8; // r9
  void *v10; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  Ptr = (CCategoryEntry *)g_pfn_DPA_GetPtr(*((HDPA *)this + 20), a2);
  MaxCount = CCategoryEnum::_GetMaxCount(this);
  PropertyStore = CCategoryEntry::SetMaxCount(Ptr, MaxCount);
  if ( PropertyStore >= 0 )
  {
    PropertyStore = CCategoryEntry::GetPropertyStore(
                      (struct _DSA **)Ptr,
                      *((struct IItemStore **)this + 6),
                      *((struct IShellFolder **)this + 17),
                      v8,
                      &v10);
    if ( PropertyStore >= 0 )
    {
      PropertyStore = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))v10)(
                        v10,
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)PropertyStore;
}
