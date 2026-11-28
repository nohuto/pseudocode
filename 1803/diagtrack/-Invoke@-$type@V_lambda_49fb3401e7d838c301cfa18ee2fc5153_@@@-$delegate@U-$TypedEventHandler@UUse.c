/*
 * XREFs of ?Invoke@?$type@V_lambda_49fb3401e7d838c301cfa18ee2fc5153_@@@?$delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@@impl@winrt@@UEAAJPEAX0@Z @ 0x180080F10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800508B0 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 */

__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::System::UserWatcher,winrt::Windows::System::UserChangedEventArgs>>::type<_lambda_49fb3401e7d838c301cfa18ee2fc5153_>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  winrt *v5; // rcx
  __int64 result; // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v7 = a3;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v7);
    v8 = a2;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v8);
    (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *))(a1 + 16))(*(_QWORD *)(a1 + 8), &v8, &v7);
    result = 0LL;
  }
  catch ( ... )
  {
    winrt::to_hresult(v5);
  }
  return result;
}
