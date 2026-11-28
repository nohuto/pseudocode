/*
 * XREFs of ?RegisterConstraints@WindowManagementEvents@@UEAAJPEAUIWindowManagementConstraintsEvents@@@Z @ 0x1800568D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterConstraints(
        WindowManagementEvents *this,
        IWindowManagementConstraintsEvents *events)
{
  CImmersiveShellComponent::ISC_SERVICE *parray; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->_rgPublish._parray )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB3u,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
  else
  {
    if ( (IWindowManagementConstraintsEvents *)this->_rgPublish._parray != events )
    {
      if ( events )
        events->AddRef(events);
      parray = this->_rgPublish._parray;
      this->_rgPublish._parray = (CImmersiveShellComponent::ISC_SERVICE *)events;
      if ( parray )
        (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)&parray->guidService.Data1 + 16LL))(parray);
    }
    return 0LL;
  }
}
