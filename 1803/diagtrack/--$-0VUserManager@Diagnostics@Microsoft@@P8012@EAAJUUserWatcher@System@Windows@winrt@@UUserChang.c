/*
 * XREFs of ??$?0VUserManager@Diagnostics@Microsoft@@P8012@EAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@456@@Z@?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@QEAA@PEAVUserManager@Diagnostics@Microsoft@@P8456@EAAJUUserWatcher@System@23@UUserChangedEventArgs@823@@Z@Z @ 0x18007CEA0
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007EA98 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::System::UserWatcher,winrt::Windows::System::UserChangedEventArgs>::TypedEventHandler<winrt::Windows::System::UserWatcher,winrt::Windows::System::UserChangedEventArgs>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int128 v5; // [rsp+28h] [rbp-20h]
  char *v6; // [rsp+50h] [rbp+8h]

  *(_QWORD *)&v5 = a2;
  *((_QWORD *)&v5 + 1) = a3;
  *a1 = 0LL;
  v6 = (char *)operator new(0x20uLL);
  *(_OWORD *)(v6 + 8) = v5;
  *((_DWORD *)v6 + 6) = 1;
  *(_QWORD *)v6 = &winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::System::UserWatcher,winrt::Windows::System::UserChangedEventArgs>>::type<_lambda_49fb3401e7d838c301cfa18ee2fc5153_>::`vftable';
  *a1 = v6;
  return a1;
}
