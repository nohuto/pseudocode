/*
 * XREFs of ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180105600
 * Callers:
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x180103FC0 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x1801042A0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CBackstackManager::_IsAppVisible(CBackstackManager *this, struct IImmersiveApplication *a2)
{
  int v2; // edi
  void *v4; // rbx
  CBackstackManager *v6; // [rsp+40h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+28h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp+30h] BYREF

  v6 = this;
  v2 = 0;
  punk = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
  if ( (*(int (__fastcall **)(struct IImmersiveApplication *, IUnknown **))(*(_QWORD *)a2 + 232LL))(a2, &punk) >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(punk, &stru_18045AD08, &GUID_6bc17ce2_162a_4955_ba14_e826d1b5f2e3, &ppvOut) >= 0 )
    {
      v6 = 0LL;
      v4 = ppvOut;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      if ( (*(int (__fastcall **)(void *, GUID *, CBackstackManager **))(*(_QWORD *)v4 + 32LL))(
             v4,
             &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
             &v6) >= 0 )
        v2 = (*(__int64 (__fastcall **)(CBackstackManager *, struct IImmersiveApplication *))(*(_QWORD *)v6 + 176LL))(
               v6,
               a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
  return v2 != 0;
}
