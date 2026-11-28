/*
 * XREFs of ?RegisterComponentForHost@ComponentUIPlugin@@UEAAJIII@Z @ 0x1801815B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::RegisterComponentForHost(ComponentUIPlugin *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 144LL))(*((_QWORD *)this + 18));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13E,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
