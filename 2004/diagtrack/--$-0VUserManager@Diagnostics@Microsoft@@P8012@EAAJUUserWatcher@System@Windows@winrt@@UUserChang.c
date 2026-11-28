/*
 * XREFs of ??$?0VUserManager@Diagnostics@Microsoft@@P8012@EAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@456@@Z@?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@QEAA@PEAVUserManager@Diagnostics@Microsoft@@P8456@EAAJUUserWatcher@System@23@UUserChangedEventArgs@823@@Z@Z @ 0x18018C428
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018D9D4 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     ??0?$delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@V_lambda_8316db1c725bd9f2059a3957a92fd4dd_@@@impl@winrt@@QEAA@$$QEAV_lambda_8316db1c725bd9f2059a3957a92fd4dd_@@@Z @ 0x18018D974 (--0-$delegate@U-$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::System::UserWatcher,winrt::Windows::System::UserChangedEventArgs>::TypedEventHandler<winrt::Windows::System::UserWatcher,winrt::Windows::System::UserChangedEventArgs>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  void *v6; // [rsp+40h] [rbp+8h]

  v5[0] = a2;
  v5[1] = a3;
  v6 = operator new(0x20uLL);
  *a1 = winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::System::UserWatcher,winrt::Windows::System::UserChangedEventArgs>,_lambda_8316db1c725bd9f2059a3957a92fd4dd_>::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::System::UserWatcher,winrt::Windows::System::UserChangedEventArgs>,_lambda_8316db1c725bd9f2059a3957a92fd4dd_>(
          v6,
          v5);
  return a1;
}
