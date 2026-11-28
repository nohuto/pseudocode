/*
 * XREFs of _lambda_bd1635d47f58f0cbc9613e42f7b936f4_::operator() @ 0x1803D4F58
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_bd1635d47f58f0cbc9613e42f7b936f4___::DoInvoke @ 0x1803D5CA0 (CSafeElementProxy--InvokeHelper__lambda_bd1635d47f58f0cbc9613e42f7b936f4___--DoInvoke.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1802FEAF4 (WPP_SF_Dd_ea_1802FEAF4.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1803D849C (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITE.c)
 */

_UNKNOWN **__fastcall lambda_bd1635d47f58f0cbc9613e42f7b936f4_::operator()(unsigned int *a1, __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h]

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v7 = a1[2];
    result = (_UNKNOWN **)WPP_SF_Dd(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            0x49u,
                            (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
                            a1[1]);
  }
  v5 = *(_QWORD *)(a2 + 16);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 280LL))(v5);
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 80LL))(
                            v6,
                            IndividualConflictsDialogHWNDElement::Class);
    if ( (_BYTE)result )
      return (_UNKNOWN **)IndividualConflictsDialogHWNDElement::SetGlobalItemState(v5, *a1, a1[1], a1[2], v7);
  }
  return result;
}
