/*
 * XREFs of ??0?$implements_delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@V_lambda_8316db1c725bd9f2059a3957a92fd4dd_@@@impl@winrt@@QEAA@$$QEAV_lambda_8316db1c725bd9f2059a3957a92fd4dd_@@@Z @ 0x18018D998
 * Callers:
 *     ??0?$delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@V_lambda_8316db1c725bd9f2059a3957a92fd4dd_@@@impl@winrt@@QEAA@$$QEAV_lambda_8316db1c725bd9f2059a3957a92fd4dd_@@@Z @ 0x18018D974 (--0-$delegate@U-$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::System::UserWatcher,winrt::Windows::System::UserChangedEventArgs>,_lambda_8316db1c725bd9f2059a3957a92fd4dd_>::implements_delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::System::UserWatcher,winrt::Windows::System::UserChangedEventArgs>,_lambda_8316db1c725bd9f2059a3957a92fd4dd_>(
        __int64 a1,
        __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = *a2;
  *(_QWORD *)a1 = &winrt::impl::implements_delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::System::UserWatcher,winrt::Windows::System::UserChangedEventArgs>,_lambda_8316db1c725bd9f2059a3957a92fd4dd_>::`vftable';
  result = a1;
  *(_OWORD *)(a1 + 8) = v2;
  *(_DWORD *)(a1 + 24) = 1;
  return result;
}
