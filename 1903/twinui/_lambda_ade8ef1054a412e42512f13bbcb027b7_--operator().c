/*
 * XREFs of _lambda_ade8ef1054a412e42512f13bbcb027b7_::operator() @ 0x1801E2E50
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_ade8ef1054a412e42512f13bbcb027b7__&_ @ 0x1801E0E60 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801E0E60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_ade8ef1054a412e42512f13bbcb027b7_::operator()(
        Windows::ApplicationModel::Contacts::IContactConnectedServiceAccount *pServiceAccount,
        bool *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  const wchar_t *StringRawBuffer; // rax
  Microsoft::WRL::Wrappers::HString strServiceName; // [rsp+40h] [rbp+18h] BYREF

  strServiceName.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  v4 = *(_QWORD *)a2;
  strServiceName.hstr_ = 0LL;
  v5 = (*(__int64 (__fastcall **)(bool *, Microsoft::WRL::Wrappers::HString *))(v4 + 64))(a2, &strServiceName);
  if ( v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(strServiceName.hstr_, 0LL);
    if ( !_wcsicmp((const wchar_t *)pServiceAccount->__vftable, StringRawBuffer) )
      v5 = (*((__int64 (__fastcall **)(Windows::ApplicationModel::Contacts::IContactConnectedServiceAccount_vtbl *, bool *))pServiceAccount[1].QueryInterface
            + 13))(
             pServiceAccount[1].__vftable,
             a2);
  }
  WindowsDeleteString(strServiceName.hstr_);
  return (unsigned int)v5;
}
