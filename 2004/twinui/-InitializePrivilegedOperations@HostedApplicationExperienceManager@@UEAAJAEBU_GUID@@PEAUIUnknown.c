/*
 * XREFs of ?InitializePrivilegedOperations@HostedApplicationExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18003AC00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HostedApplicationExperienceManager::InitializePrivilegedOperations(
        HostedApplicationExperienceManager *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c.Data4;
  if ( v4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x577,
      (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)0x80004001LL,
      v8);
    return 2147500033LL;
  }
  else
  {
    v5 = (_QWORD *)((char *)this + 128);
    v6 = *((_QWORD *)this + 16);
    if ( v6 )
    {
      *v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))a3->QueryInterface)(
      a3,
      &GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c,
      v5);
    return 0LL;
  }
}
