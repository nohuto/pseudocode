/*
 * XREFs of ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1802F963C
 * Callers:
 *     s_InitThread @ 0x1802F9820 (s_InitThread.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x1802F8228 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ??0CSettingsFlowController@@QEAA@XZ @ 0x1802F86F4 (--0CSettingsFlowController@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F8DB8 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CSettingsFlow::_CreateControllerInUIThread(CAgileObjectContainer **this)
{
  struct IUnknown *v2; // rbx
  CSettingsFlowController *v3; // rax
  struct IUnknown *v4; // rdx
  unsigned int v5; // edi
  struct IUnknown *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = (CSettingsFlowController *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
  {
    v2 = (struct IUnknown *)CSettingsFlowController::CSettingsFlowController(v3);
    v4 = v2;
  }
  v7 = v2;
  v5 = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(this + 17);
    v5 = CAgileObjectContainer::CreateInstance<ISettingsFlowController>(v2, this + 17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return v5;
}
