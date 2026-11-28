/*
 * XREFs of ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x18007CC1C
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180077EB0 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x180068B48 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18007ABA0 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x18007BC48 (-_SetBusyState@CDefView@@AEAAJH@Z.c)
 */

__int64 __fastcall CDefView::_OnCollectionStarted(CDefView *this)
{
  int v2; // ebx

  *((_DWORD *)this + 319) = 0;
  CDefView::_SetBusyState(this, 1);
  GIT_RegisterProgress(*((_DWORD *)this + 281), &TOID_FolderEnumeration, (unsigned int *)this + 203);
  v2 = *((_DWORD *)this + 164);
  CDefView::_SetUpMenus(this, v2);
  *((_DWORD *)this + 164) = v2;
  return 0LL;
}
