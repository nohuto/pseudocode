/*
 * XREFs of ?QueryInterface@?$implements_delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@V_lambda_49fb3401e7d838c301cfa18ee2fc5153_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x18009BAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::System::UserWatcher,winrt::Windows::System::UserChangedEventArgs>,_lambda_49fb3401e7d838c301cfa18ee2fc5153_>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  int v3; // eax

  if ( *a2 != -342031276 )
  {
    if ( *a2 )
    {
      if ( *a2 != -1796592748 )
      {
        if ( *a2 == 3 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
          return winrt::impl::make_marshaler(a1, a3);
        goto LABEL_20;
      }
      if ( a2[1] != 1239476684 || a2[2] != 1693384640 )
        goto LABEL_20;
      v3 = -1873047606;
    }
    else
    {
      if ( a2[1] || a2[2] != 192 )
        goto LABEL_20;
      v3 = 1174405120;
    }
LABEL_13:
    if ( a2[3] == v3 )
    {
      *a3 = a1;
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 1u);
      return 0LL;
    }
    goto LABEL_20;
  }
  if ( a2[1] == 1444947419 && a2[2] == 1287567512 )
  {
    v3 = 1740377437;
    goto LABEL_13;
  }
LABEL_20:
  *a3 = 0LL;
  return 2147500034LL;
}
