/*
 * XREFs of ?UnregisterShowMoveSize@WindowManagementEvents@@UEAAJPEAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x180460370
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterShowMoveSize(
        WindowManagementEvents *this,
        IWindowManagementShowMoveSizeEvents *events)
{
  unsigned __int64 celem; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (IWindowManagementShowMoveSizeEvents *)this->_rgPublish._celem == events )
  {
    celem = this->_rgPublish._celem;
    if ( celem )
    {
      this->_rgPublish._celem = 0LL;
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celem + 16LL))(celem);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCBu,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
}
