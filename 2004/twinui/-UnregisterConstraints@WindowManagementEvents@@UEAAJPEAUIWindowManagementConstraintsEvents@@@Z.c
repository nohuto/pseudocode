/*
 * XREFs of ?UnregisterConstraints@WindowManagementEvents@@UEAAJPEAUIWindowManagementConstraintsEvents@@@Z @ 0x1803C8910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterConstraints(
        WindowManagementEvents *this,
        struct IWindowManagementConstraintsEvents *a2)
{
  struct IWindowManagementConstraintsEvents *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (struct IWindowManagementConstraintsEvents *)*((_QWORD *)this + 6);
  if ( v3 == a2 )
  {
    if ( v3 )
    {
      *((_QWORD *)this + 6) = 0LL;
      (*(void (__fastcall **)(struct IWindowManagementConstraintsEvents *))(*(_QWORD *)v3 + 16LL))(v3);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBE,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
