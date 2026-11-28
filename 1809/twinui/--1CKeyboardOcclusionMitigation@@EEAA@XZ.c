/*
 * XREFs of ??1CKeyboardOcclusionMitigation@@EEAA@XZ @ 0x180287714
 * Callers:
 *     ??_ECKeyboardOcclusionMitigation@@EEAAPEAXI@Z @ 0x1802877F0 (--_ECKeyboardOcclusionMitigation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18013A108 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

void __fastcall CKeyboardOcclusionMitigation::~CKeyboardOcclusionMitigation(CKeyboardOcclusionMitigation *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CKeyboardOcclusionMitigation::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 7) = &CKeyboardOcclusionMitigation::`vftable'{for `IInputHostLayoutChanges'};
  *((_QWORD *)this + 8) = &CKeyboardOcclusionMitigation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification>'};
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 21);
  v2 = (void *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    CTContainer_PolicyLocalMem::DestroyMem(v2);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 19) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent(this);
}
