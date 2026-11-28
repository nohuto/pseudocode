/*
 * XREFs of ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x18008465C
 * Callers:
 *     s_InitThread @ 0x1800845B0 (s_InitThread.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x1800846F0 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800847C8 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??0CSettingsFlowController@@QEAA@XZ @ 0x180084880 (--0CSettingsFlowController@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSettingsFlow::_CreateControllerInUIThread(CSettingsFlow *this)
{
  struct IUnknown *v2; // rbx
  CSettingsFlowController *v3; // rax
  unsigned int v4; // edi
  CAgileObjectContainer *v5; // rcx
  struct IUnknown *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = (CSettingsFlowController *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v2 = (struct IUnknown *)CSettingsFlowController::CSettingsFlowController(v3);
  v7 = v2;
  v4 = v2 == 0LL ? 0x8007000E : 0;
  if ( v2 )
  {
    v5 = (CAgileObjectContainer *)*((_QWORD *)this + 17);
    if ( v5 )
    {
      *((_QWORD *)this + 17) = 0LL;
      CAgileObjectContainer::Release(v5);
    }
    v4 = CAgileObjectContainer::CreateInstance<ISettingsFlowController>(v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return v4;
}
