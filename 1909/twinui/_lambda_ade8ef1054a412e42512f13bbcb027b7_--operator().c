/*
 * XREFs of _lambda_ade8ef1054a412e42512f13bbcb027b7_::operator() @ 0x1801E19D0
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_ade8ef1054a412e42512f13bbcb027b7__&_ @ 0x1801DF9E0 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801DF9E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_ade8ef1054a412e42512f13bbcb027b7_::operator()(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  const wchar_t *StringRawBuffer; // rax
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  v4 = *a2;
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 64))(a2, &string);
  if ( v5 >= 0 )
  {
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    if ( !_wcsicmp(*(const wchar_t **)a1, StringRawBuffer) )
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 8) + 104LL))(*(_QWORD *)(a1 + 8), a2);
  }
  WindowsDeleteString(string);
  return (unsigned int)v5;
}
