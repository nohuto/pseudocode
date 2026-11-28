/*
 * XREFs of ?RegisterInputUsage@WindowManagementEvents@@UEAAJPEAUIWindowManagementInputUsageEvents@@@Z @ 0x180049050
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterInputUsage(
        WindowManagementEvents *this,
        IWindowManagementInputUsageEvents *events)
{
  unsigned __int64 celemCapacity; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->_rgPublish._celemCapacity )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xECu,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
  else
  {
    if ( events )
    {
      events->AddRef(events);
      celemCapacity = this->_rgPublish._celemCapacity;
      this->_rgPublish._celemCapacity = (unsigned __int64)events;
      if ( celemCapacity )
        (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celemCapacity + 16LL))(celemCapacity);
    }
    return 0LL;
  }
}
