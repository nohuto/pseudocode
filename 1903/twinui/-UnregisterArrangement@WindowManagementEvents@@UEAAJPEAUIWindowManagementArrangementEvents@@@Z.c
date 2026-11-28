/*
 * XREFs of ?UnregisterArrangement@WindowManagementEvents@@UEAAJPEAUIWindowManagementArrangementEvents@@@Z @ 0x1803FCAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterArrangement(
        WindowManagementEvents *this,
        IWindowManagementArrangementEvents *events)
{
  IWindowManagementArrangementEvents *v3; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(IWindowManagementArrangementEvents **)&this->gap10;
  if ( v3 == events )
  {
    if ( v3 )
    {
      *(_QWORD *)&this->gap10 = 0LL;
      v3->Release(v3);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xAEu,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
}
