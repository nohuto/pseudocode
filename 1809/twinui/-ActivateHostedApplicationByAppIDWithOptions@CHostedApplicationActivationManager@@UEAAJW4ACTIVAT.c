/*
 * XREFs of ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18010DB40
 * Callers:
 *     ?ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18010DB00 (-ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x18010F7AC (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::ActivateHostedApplicationByAppIDWithOptions(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        CallerIdentity *a4,
        unsigned __int16 *a5,
        __int64 (__fastcall ***a6)(_QWORD, GUID *, struct IInspectable **),
        struct IInspectable *a7)
{
  struct IInspectable *v9; // rsi
  int v10; // ebx
  struct IInspectableVtbl *v11; // rcx

  v9 = a7;
  a7->lpVtbl = 0LL;
  *(_OWORD *)(a1 + 124) = *a3;
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 184) + 24LL))(
          *(_QWORD *)(a1 + 184),
          a1 + 124,
          *(_QWORD *)(a1 + 144));
  if ( v10 >= 0 )
  {
    a7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&a7);
    v10 = (**a6)(a6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &a7);
    if ( v10 >= 0 )
    {
      v10 = CHostedApplicationActivationManager::_EnsureApplicationActivated(
              (CHostedApplicationActivationManager *)(a1 - 40),
              a4,
              a5,
              a7);
      if ( v10 >= 0 )
      {
        v11 = *(struct IInspectableVtbl **)(a1 + 184);
        if ( v11 )
        {
          (*((void (__fastcall **)(struct IInspectableVtbl *))v11->QueryInterface + 1))(v11);
          v11 = *(struct IInspectableVtbl **)(a1 + 184);
        }
        v9->lpVtbl = v11;
        v10 = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&a7);
  }
  return (unsigned int)v10;
}
