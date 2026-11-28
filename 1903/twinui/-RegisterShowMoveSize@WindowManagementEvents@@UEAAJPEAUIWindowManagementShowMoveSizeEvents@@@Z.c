/*
 * XREFs of ?RegisterShowMoveSize@WindowManagementEvents@@UEAAJPEAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x180049110
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterShowMoveSize(
        WindowManagementEvents *this,
        IWindowManagementShowMoveSizeEvents *events)
{
  unsigned __int64 celem; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->_rgPublish._celem )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xC6u,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
  else
  {
    if ( events )
    {
      events->AddRef(events);
      celem = this->_rgPublish._celem;
      this->_rgPublish._celem = (unsigned __int64)events;
      if ( celem )
        (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celem + 16LL))(celem);
    }
    return 0LL;
  }
}
