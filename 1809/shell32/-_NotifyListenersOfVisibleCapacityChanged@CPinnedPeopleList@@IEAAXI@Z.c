/*
 * XREFs of ?_NotifyListenersOfVisibleCapacityChanged@CPinnedPeopleList@@IEAAXI@Z @ 0x1802F45DC
 * Callers:
 *     ?SetVisiblePinCapacity@CPinnedPeopleList@@UEAAJI@Z @ 0x1802F4220 (-SetVisiblePinCapacity@CPinnedPeopleList@@UEAAJI@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

void __fastcall CPinnedPeopleList::_NotifyListenersOfVisibleCapacityChanged(CPinnedPeopleList *this, int a2)
{
  int v3; // eax
  _DWORD Buffer[24]; // [rsp+30h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(Buffer, 0, 0x5CuLL);
  Buffer[0] = 3;
  Buffer[21] = a2;
  v3 = RtlPublishWnfStateData(WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0LL, Buffer, 0x5Cu, 0LL) | 0x10000000;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x158,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v3);
}
