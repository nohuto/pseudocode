/*
 * XREFs of ?_EnsureTileFactory@SharingUI@@AEAAJXZ @ 0x18038E1C4
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18038E250 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall SharingUI::_EnsureTileFactory(SharingUI *this)
{
  HRESULT result; // eax
  __int64 *ppv; // rdi
  __int64 *v4; // rdi
  __int64 v5; // rbx

  result = 0;
  ppv = (__int64 *)((char *)this + 504);
  if ( !*((_QWORD *)this + 63) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
    result = CoCreateInstance(
               &CLSID_TileElementFactory,
               0LL,
               1u,
               &GUID_45dd8ce8_d6ab_494e_b39a_1c98706464fe,
               (LPVOID *)ppv);
    if ( result >= 0 )
    {
      v4 = (__int64 *)*ppv;
      v5 = *v4;
      DirectUI::Element::GetElementScaleFactor(this);
      return (*(__int64 (__fastcall **)(__int64 *))(v5 + 32))(v4);
    }
  }
  return result;
}
