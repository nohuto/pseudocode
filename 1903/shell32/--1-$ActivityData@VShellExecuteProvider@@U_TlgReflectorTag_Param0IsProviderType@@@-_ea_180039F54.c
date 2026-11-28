/*
 * XREFs of ??1?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180039F54
 * Callers:
 *     ??1ShellExecuteExW@ShellExecuteProvider@@QEAA@XZ @ 0x180037378 (--1ShellExecuteExW@ShellExecuteProvider@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800AAF50 (-reset@-$shared_object@V-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Par_ea_1800AAF50.c)
 * Callees:
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x180037ACC (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18009DE3C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800C7E38 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801BC6A0 (--$_TlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>(
        _DWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax

  wil::details::shared_buffer::reset((wil::details::shared_buffer *)(a1 + 56));
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = wil::details::static_lazy<ShellExecuteProvider>::get(
           v2,
           (void (__cdecl *)())lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,4>(v3[1], a1 + 2);
  }
  *a1 = 3;
}
