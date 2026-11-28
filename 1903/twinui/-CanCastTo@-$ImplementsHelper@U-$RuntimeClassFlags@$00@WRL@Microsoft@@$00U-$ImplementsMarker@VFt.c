/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180112D4C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180113460 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_180113460.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077800 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs> *this,
        const _GUID *riid,
        Microsoft::WRL::FtmBase **ppv,
        bool *a4)
{
  __int64 result; // rax
  _DWORD *v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rcx

  result = Microsoft::WRL::FtmBase::CanCastTo(this, riid, ppv);
  if ( (_DWORD)result == -2147467262 )
  {
    v8 = v6 + 32;
    if ( *v5 == 56
      && v5[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
      && v5[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
      && v5[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
    {
      *v7 = v8;
      return 0LL;
    }
    if ( *v5 == -581580019
      && v5[1] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data2
      && v5[2] == *(_DWORD *)GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4
      && v5[3] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4[4] )
    {
      *v7 = v8 + 8;
      return 0LL;
    }
    return 2147500034LL;
  }
  return result;
}
