/*
 * XREFs of ?Invoke@?$type@V_lambda_49fb3401e7d838c301cfa18ee2fc5153_@@@?$delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEAX0@Z @ 0x180086620
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x180088368 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 */

__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::System::UserWatcher,winrt::Windows::System::UserChangedEventArgs>>::type<_lambda_49fb3401e7d838c301cfa18ee2fc5153_>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64); // rdi
  __int64 result; // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(void (__fastcall **)(__int64))(a1 + 16);
  v7 = a3;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v7);
  v8 = a2;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v8);
  try
  {
    v5(v4);
    result = 0LL;
  }
  catch ( ... )
  {
    winrt::to_hresult(&v7);
  }
  return result;
}
