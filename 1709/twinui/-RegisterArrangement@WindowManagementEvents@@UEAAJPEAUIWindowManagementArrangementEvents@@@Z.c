/*
 * XREFs of ?RegisterArrangement@WindowManagementEvents@@UEAAJPEAUIWindowManagementArrangementEvents@@@Z @ 0x180056590
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x180075A50 (-PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterArrangement(
        WindowManagementEvents *this,
        IWindowManagementArrangementEvents *events)
{
  __int64 v4; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)&this->gap10 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA3u,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
  else
  {
    if ( *(IWindowManagementArrangementEvents **)&this->gap10 != events )
    {
      if ( events )
        events->AddRef(events);
      v4 = *(_QWORD *)&this->gap10;
      *(_QWORD *)&this->gap10 = events;
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    return 0LL;
  }
}
