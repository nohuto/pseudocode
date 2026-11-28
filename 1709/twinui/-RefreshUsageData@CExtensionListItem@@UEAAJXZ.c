/*
 * XREFs of ?RefreshUsageData@CExtensionListItem@@UEAAJXZ @ 0x180486500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x180487370 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 */

__int64 __fastcall CExtensionListItem::RefreshUsageData(CExtensionListItem *this)
{
  int MFURank; // edx
  IExtensionStateManager *ptr; // rcx
  __int16 v5; // [rsp+20h] [rbp-28h] BYREF
  long double v6; // [rsp+28h] [rbp-20h]
  long double dbRank; // [rsp+50h] [rbp+8h] BYREF

  if ( this->_spStateMgr.ptr_ )
  {
    MFURank = CExtensionListItem::_GetMFURank((CExtensionListItem *)((char *)this - 8), &dbRank);
    if ( MFURank >= 0 )
    {
      ptr = this->_spStateMgr.ptr_;
      v6 = dbRank;
      v5 = 5;
      return (unsigned int)ptr->RemoveFromPinnedList(
                             ptr,
                             (IExtensionListItem *)&PKEY_AppContract_Relevance,
                             (EXTENSION_STATE *)&v5);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)MFURank;
}
