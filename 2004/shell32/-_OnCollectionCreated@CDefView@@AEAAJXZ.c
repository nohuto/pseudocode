/*
 * XREFs of ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800344B4
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800B9DA4 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C0E90 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x18010DA60 (-_StopCollection@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800350C8 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800364CC (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x18003678C (-_SetBusyState@CDefView@@AEAAJH@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x18003731C (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180037424 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180047344 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180081680 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnCollectionCreated(CDefView *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *((_DWORD *)this + 316) = 0;
  if ( !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 152), 0LL) )
    CDefView::_OnContentsChanged(this, 0LL);
  CDefView::_SetBusyState(this, 0);
  GIT_UnregisterProgress(*((_DWORD *)this + 281), &TOID_FolderEnumeration, *((_DWORD *)this + 203));
  *((_DWORD *)this + 203) = 0;
  if ( (*((_DWORD *)this + 200) & 0x20000) == 0 )
  {
    v2 = *((_DWORD *)this + 164);
    *((_DWORD *)this + 219) = 0;
    CDefView::_SetUpMenus(this, v2);
    v3 = *((_QWORD *)this + 152);
    *((_DWORD *)this + 258) = 0;
    *((_DWORD *)this + 164) = v2;
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 320LL))(v3);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 152) + 328LL))(*((_QWORD *)this + 152));
    }
    CDefView::_FillDone(this);
    v4 = *((_QWORD *)this + 105);
    if ( v4 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 48LL, 0LL);
    if ( *((_DWORD *)this + 325) )
    {
      *((_DWORD *)this + 325) = 0;
      CDefView::_CreateNewCollection(this, 17LL, 0LL);
    }
  }
  return 0LL;
}
