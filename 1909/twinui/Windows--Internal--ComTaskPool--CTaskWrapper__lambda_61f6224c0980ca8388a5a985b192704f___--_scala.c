/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_61f6224c0980ca8388a5a985b192704f___::_scalar_deleting_destructor_ @ 0x180193270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x180192F9C (--1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_61f6224c0980ca8388a5a985b192704f___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile((DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *)(a1 + 24));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
