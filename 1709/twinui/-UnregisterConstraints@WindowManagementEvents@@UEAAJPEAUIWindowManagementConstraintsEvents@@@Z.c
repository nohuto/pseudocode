/*
 * XREFs of ?UnregisterConstraints@WindowManagementEvents@@UEAAJPEAUIWindowManagementConstraintsEvents@@@Z @ 0x180460290
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterConstraints(
        WindowManagementEvents *this,
        IWindowManagementConstraintsEvents *events)
{
  CImmersiveShellComponent::ISC_SERVICE *parray; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (IWindowManagementConstraintsEvents *)this->_rgPublish._parray == events )
  {
    parray = this->_rgPublish._parray;
    if ( parray )
    {
      this->_rgPublish._parray = 0LL;
      (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)&parray->guidService.Data1 + 16LL))(parray);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xBBu,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
}
