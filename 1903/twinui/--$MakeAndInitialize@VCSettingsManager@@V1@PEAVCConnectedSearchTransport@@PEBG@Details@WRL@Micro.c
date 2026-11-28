/*
 * XREFs of ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z @ 0x1801A5B04
 * Callers:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B38C8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CSettingsManager@@QEAA@XZ @ 0x1801CBC64 (--0CSettingsManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801CCC84 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSettingsManager,CSettingsManager,CConnectedSearchTransport *,unsigned short const *>(
        CSettingsManager **result,
        CConnectedSearchTransport **<args_0>,
        const wchar_t **<args_1>)
{
  CSettingsManager *v6; // rax
  int v7; // edi
  const wchar_t *v8; // r8
  CConnectedSearchTransport *v9; // rdx
  CSettingsManager *v10; // rax
  CSettingsManager *v11; // rbx
  Microsoft::WRL::ComPtr<CSettingsManager> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v6 = (CSettingsManager *)operator new(0x70uLL, &std::nothrow);
  if ( v6 )
  {
    CSettingsManager::CSettingsManager(v6);
    v8 = *<args_1>;
    v9 = *<args_0>;
    v11 = v10;
    object.ptr_ = v10;
    v7 = CSettingsManager::RuntimeClassInitialize(v10, v9, v8);
    if ( v7 >= 0 )
    {
      if ( v11 )
        v11->AddRef(v11);
      *result = v11;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
