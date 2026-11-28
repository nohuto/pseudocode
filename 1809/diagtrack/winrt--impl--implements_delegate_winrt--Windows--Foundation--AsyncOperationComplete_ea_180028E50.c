/*
 * XREFs of winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccountProvider___lambda_8663a497a693d2dfe18c81a3a6ec7fd0___::QueryInterface @ 0x180028E50
 * Callers:
 *     <none>
 * Callees:
 *     ??$is_guid_of@UIAgileObject@impl@winrt@@@impl@winrt@@YA_NAEBUguid@1@@Z @ 0x180097550 (--$is_guid_of@UIAgileObject@impl@winrt@@@impl@winrt@@YA_NAEBUguid@1@@Z.c)
 *     ??$is_guid_of@UIMarshal@impl@winrt@@@impl@winrt@@YA_NAEBUguid@1@@Z @ 0x180097588 (--$is_guid_of@UIMarshal@impl@winrt@@@impl@winrt@@YA_NAEBUguid@1@@Z.c)
 *     ??$is_guid_of@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@YA_NAEBUguid@1@@Z @ 0x1800975BC (--$is_guid_of@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@YA_NAEBUguid@1@@Z.c)
 */

__int64 __fastcall winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccountProvider___lambda_8663a497a693d2dfe18c81a3a6ec7fd0___::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // r10
  _QWORD *v4; // r8
  __int64 v5; // r10

  v3 = a1;
  if ( *a2 == -1804115413 && a2[1] == 1433670464 && a2[2] == 324074625 && a2[3] == -917037224
    || (unsigned __int8)winrt::impl::is_guid_of<winrt::Windows::Foundation::IUnknown>(a2)
    || (unsigned __int8)winrt::impl::is_guid_of<winrt::impl::IAgileObject>() )
  {
    *a3 = v3;
    _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 1u);
    return 0LL;
  }
  else if ( (unsigned __int8)winrt::impl::is_guid_of<winrt::impl::IMarshal>() )
  {
    return winrt::impl::make_marshaler(v5, v4);
  }
  else
  {
    *v4 = 0LL;
    return 2147500034LL;
  }
}
