/*
 * XREFs of ?UnregisterArrangement@WindowManagementEvents@@UEAAJPEAUIWindowManagementArrangementEvents@@@Z @ 0x1804601F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterArrangement(
        WindowManagementEvents *this,
        IWindowManagementArrangementEvents *events)
{
  __int64 v3; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(IWindowManagementArrangementEvents **)&this->gap10 == events )
  {
    v3 = *(_QWORD *)&this->gap10;
    if ( v3 )
    {
      *(_QWORD *)&this->gap10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xABu,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
}
