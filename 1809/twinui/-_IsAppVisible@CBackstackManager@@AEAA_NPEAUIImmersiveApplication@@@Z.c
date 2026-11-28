/*
 * XREFs of ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180056DBC
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180056900 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x18015F170 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CBackstackManager::_IsAppVisible(CBackstackManager *this, struct IImmersiveApplication *a2)
{
  int v2; // edi
  void *v4; // rcx
  void *v6; // rbx
  CBackstackManager *v7; // [rsp+40h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+28h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp+30h] BYREF

  v7 = this;
  v2 = 0;
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&punk);
  if ( (*(int (__fastcall **)(struct IImmersiveApplication *, IUnknown **))(*(_QWORD *)a2 + 232LL))(a2, &punk) >= 0 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(punk, &stru_1804A9000, &GUID_6bc17ce2_162a_4955_ba14_e826d1b5f2e3, &ppvOut) >= 0 )
    {
      v7 = 0LL;
      v6 = ppvOut;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      if ( (*(int (__fastcall **)(void *, GUID *, CBackstackManager **))(*(_QWORD *)v6 + 32LL))(
             v6,
             &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
             &v7) >= 0 )
        v2 = (*(__int64 (__fastcall **)(CBackstackManager *, struct IImmersiveApplication *))(*(_QWORD *)v7 + 176LL))(
               v7,
               a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
    v4 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&punk);
  return v2 != 0;
}
