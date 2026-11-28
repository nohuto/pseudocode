/*
 * XREFs of ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x1801317C0
 * Callers:
 *     ?ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180131780 (-ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x180133320 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z.c)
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
  *(_OWORD *)(a1 + 100) = *a3;
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 160) + 24LL))(
          *(_QWORD *)(a1 + 160),
          a1 + 100,
          *(_QWORD *)(a1 + 120));
  if ( v10 >= 0 )
  {
    a7 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&a7);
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
        v11 = *(struct IInspectableVtbl **)(a1 + 160);
        if ( v11 )
        {
          (*((void (__fastcall **)(struct IInspectableVtbl *))v11->QueryInterface + 1))(v11);
          v11 = *(struct IInspectableVtbl **)(a1 + 160);
        }
        v9->lpVtbl = v11;
        v10 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&a7);
  }
  return (unsigned int)v10;
}
