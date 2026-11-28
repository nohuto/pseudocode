/*
 * XREFs of ?InitializePrivilegedOperations@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18003AB70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::InitializePrivilegedOperations(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rax
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (__int64 *)((char *)this + 40);
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_6ec37be6_2b14_42f6_a784_9f0d47b222d2.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_6ec37be6_2b14_42f6_a784_9f0d47b222d2.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_6ec37be6_2b14_42f6_a784_9f0d47b222d2.Data4;
  if ( v4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA6,
      (unsigned int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      (const char *)0x80004001LL,
      v8);
    return 2147500033LL;
  }
  else
  {
    v6 = *v3;
    *v3 = 0LL;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a3->QueryInterface)(
      a3,
      &GUID_6ec37be6_2b14_42f6_a784_9f0d47b222d2,
      v3);
    return 0LL;
  }
}
