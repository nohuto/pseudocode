/*
 * XREFs of ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x180176ECC
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180173230 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x18016CB30 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x18016EB40 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x180175CD4 (-_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x18017848C (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromDeviceHandler(
        const unsigned __int16 **this,
        struct IAutoplayDeviceHandler *a2)
{
  int v4; // esi
  struct IAutoplayHandlerList *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  v4 = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *, struct IAutoplayHandlerList **))(*(_QWORD *)a2 + 120LL))(
         a2,
         &v6);
  if ( v4 >= 0 )
  {
    if ( this[3] )
      CAutoplayDialog::_TryAddRecommendedFromList((CAutoplayDialog *)this, v6);
    v4 = CAutoPlayHandlerChooser::AddHandlerGroup((__int64)this, (__int64)v6, 0LL, 4);
    if ( v4 >= 0 )
    {
      CAutoplayDialog::_CountGeneralHandlers((CAutoplayDialog *)this, v6);
      (*(void (__fastcall **)(struct IAutoplayDeviceHandler *, _QWORD, char *))(*(_QWORD *)a2 + 96LL))(
        a2,
        0LL,
        (char *)this + 456);
      CAutoPlayHandlerChooser::SelectHandler((CAutoPlayHandlerChooser *)this, this[57]);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v4;
}
