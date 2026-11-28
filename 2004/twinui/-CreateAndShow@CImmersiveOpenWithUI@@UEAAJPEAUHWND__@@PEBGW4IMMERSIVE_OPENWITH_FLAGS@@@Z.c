/*
 * XREFs of ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180243C70
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1800070F4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180246640 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CImmersiveOpenWithUI::CreateAndShow(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  void **v4; // rsi
  __int64 *v6; // rcx
  HRESULT result; // eax
  __int64 v11; // rdx
  __int64 v12; // r8

  v4 = (void **)(a1 + 304);
  v6 = (__int64 *)(a1 + 304);
  if ( (a4 & 8) != 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v6);
    result = SHCreateItemFromParsingName(a3, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v4);
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v6);
    result = SHSimpleItemFromAttributes(a3, 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v4);
  }
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 312));
    result = SHCreateShellItemArrayFromShellItem(
               (IShellItem *)*v4,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)(a1 + 312));
    if ( result >= 0 )
    {
      *(_QWORD *)(a1 + 32) = a2;
      *(_DWORD *)(a1 + 488) = a4;
      return CImmersiveOpenWithUI::_CreateAndShow((CImmersiveOpenWithUI *)(a1 - 24), v11, v12);
    }
  }
  return result;
}
