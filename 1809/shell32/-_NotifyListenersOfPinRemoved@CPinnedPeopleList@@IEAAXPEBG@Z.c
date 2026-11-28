/*
 * XREFs of ?_NotifyListenersOfPinRemoved@CPinnedPeopleList@@IEAAXPEBG@Z @ 0x1802F4524
 * Callers:
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1802F4050 (-RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

void __fastcall CPinnedPeopleList::_NotifyListenersOfPinRemoved(CPinnedPeopleList *this, const unsigned __int16 *a2)
{
  int v3; // eax
  int Buffer; // [rsp+30h] [rbp-78h] BYREF
  wchar_t Destination[46]; // [rsp+34h] [rbp-74h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(&Buffer, 0, 0x5CuLL);
  Buffer = 1;
  wcscpy_s(Destination, 0x28uLL, a2);
  v3 = RtlPublishWnfStateData(WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0LL, &Buffer, 0x5Cu, 0LL) | 0x10000000;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x145,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v3);
}
