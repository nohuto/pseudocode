/*
 * XREFs of ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ @ 0x1800B925C
 * Callers:
 *     ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x1800B9190 (-Refresh@CPinnedPeopleList@@UEAAJXZ.c)
 *     ??1CPinnedPeopleList@@UEAA@XZ @ 0x1802F32BC (--1CPinnedPeopleList@@UEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x1802F4680 (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 */

__int64 __fastcall CPinnedPeopleList::_ReleaseAllContacts(CPinnedPeopleList *this)
{
  int v3; // eax
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 3) )
    return 0LL;
  while ( 1 )
  {
    v3 = CPinnedPeopleList::_ReleaseContact(this, 0);
    v4 = v3;
    if ( v3 < 0 )
      break;
    if ( !*((_QWORD *)this + 3) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    87LL,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
