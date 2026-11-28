/*
 * XREFs of ??1CPinnedPeopleList@@UEAA@XZ @ 0x1802F32BC
 * Callers:
 *     ??_GCPinnedPeopleList@@UEAAPEAXI@Z @ 0x1802F34C0 (--_GCPinnedPeopleList@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ @ 0x1800B925C (-_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1802F4894 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

void __fastcall CPinnedPeopleList::~CPinnedPeopleList(wil::details **this)
{
  int v2; // eax
  struct wil::details::wnf_subscription_state_base *v3; // rdx
  wil::details *v4; // rcx
  wil::details *v5; // rcx
  wil::details *v6; // rcx
  wil::details *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *this = (wil::details *)&CPinnedPeopleList::`vftable';
  v2 = CPinnedPeopleList::_ReleaseAllContacts((CPinnedPeopleList *)this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5F,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v2);
  v4 = this[9];
  if ( v4 )
  {
    this[9] = 0LL;
    (*(void (__fastcall **)(wil::details *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = this[8];
  if ( v5 )
    wil::details::delete_wnf_subscription_state(v5, v3);
  v6 = this[6];
  if ( v6 )
  {
    this[6] = 0LL;
    (*(void (__fastcall **)(wil::details *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = this[2];
  if ( v7 )
  {
    CoTaskMemFree(v7);
    this[2] = 0LL;
  }
  this[3] = 0LL;
  this[5] = 0LL;
  *((_DWORD *)this + 3) = -1073741823;
}
