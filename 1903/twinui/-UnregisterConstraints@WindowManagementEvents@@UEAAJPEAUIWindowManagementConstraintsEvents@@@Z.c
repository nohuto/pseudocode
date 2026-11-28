/*
 * XREFs of ?UnregisterConstraints@WindowManagementEvents@@UEAAJPEAUIWindowManagementConstraintsEvents@@@Z @ 0x1803FCB60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterConstraints(
        WindowManagementEvents *this,
        CImmersiveShellComponent::ISC_SERVICE *events)
{
  CImmersiveShellComponent::ISC_SERVICE *parray; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  parray = this->_rgPublish._parray;
  if ( parray == events )
  {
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
      0xBEu,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
}
