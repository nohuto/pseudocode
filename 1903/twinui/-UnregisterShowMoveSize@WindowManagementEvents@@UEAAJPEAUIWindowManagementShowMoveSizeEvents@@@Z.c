/*
 * XREFs of ?UnregisterShowMoveSize@WindowManagementEvents@@UEAAJPEAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x1803FCC40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterShowMoveSize(
        WindowManagementEvents *this,
        IWindowManagementShowMoveSizeEvents *events)
{
  IWindowManagementShowMoveSizeEvents *celem; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  celem = (IWindowManagementShowMoveSizeEvents *)this->_rgPublish._celem;
  if ( celem == events )
  {
    if ( celem )
    {
      this->_rgPublish._celem = 0LL;
      celem->Release(celem);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCEu,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
}
