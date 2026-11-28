/*
 * XREFs of ?SubscribeToServices@DialogManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009D7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DialogManager::SubscribeToServices(DialogManager *this, struct IServiceProvider *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 120);
  v4 = *((_QWORD *)this + 15);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, _QWORD *))a2->QueryService)(
         a2,
         &unk_18048E408,
         &GUID_0f9d5f79_22ef_4898_88f4_9b5c3ad2b5fe,
         v2);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x20,
    (__int64)"shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
