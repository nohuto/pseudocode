/*
 * XREFs of ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x18007CAF8
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180078298 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x18007BFA0 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007C048 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x180068C2C (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180077EB0 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18007ABA0 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x18007BC48 (-_SetBusyState@CDefView@@AEAAJH@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x18007CC78 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x18007D390 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x18008CE70 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x18009F3D4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnCollectionCreated(CDefView *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  CBaseShellFolderViewCB *v4; // rcx
  __int64 (__fastcall *v5)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax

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
    v4 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
    if ( v4 )
    {
      v5 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v4 + 24LL);
      if ( v5 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(v4, 0x30u, 0LL, 0LL);
      else
        ((void (__fastcall *)(CBaseShellFolderViewCB *, __int64, _QWORD))v5)(v4, 48LL, 0LL);
    }
    if ( *((_DWORD *)this + 325) )
    {
      *((_DWORD *)this + 325) = 0;
      CDefView::_CreateNewCollection((__int64)this, 0x11u, 0, 6u);
    }
  }
  return 0LL;
}
