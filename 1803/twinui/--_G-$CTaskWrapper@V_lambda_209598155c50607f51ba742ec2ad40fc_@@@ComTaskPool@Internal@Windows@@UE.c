/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_209598155c50607f51ba742ec2ad40fc_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180120BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x18012084C (--1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_209598155c50607f51ba742ec2ad40fc_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile((DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *)(a1 + 24));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
