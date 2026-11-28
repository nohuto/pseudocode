/*
 * XREFs of ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1801DAD60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1801DDD60 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801DF838 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 */

HRESULT __fastcall CImmersiveOpenWithUI::CreateAndShow(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  void **v4; // rsi
  __int64 *v6; // rcx
  HRESULT result; // eax

  v4 = (void **)(a1 + 304);
  v6 = (__int64 *)(a1 + 304);
  if ( (a4 & 8) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    result = SHCreateItemFromParsingName(a3, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v4);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    result = SHSimpleItemFromAttributes(a3, 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v4);
  }
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 312));
    result = SHCreateShellItemArrayFromShellItem(
               (IShellItem *)*v4,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)(a1 + 312));
    if ( result >= 0 )
    {
      *(_QWORD *)(a1 + 32) = a2;
      *(_DWORD *)(a1 + 488) = a4;
      return CImmersiveOpenWithUI::_CreateAndShow((CImmersiveOpenWithUI *)(a1 - 24));
    }
  }
  return result;
}
