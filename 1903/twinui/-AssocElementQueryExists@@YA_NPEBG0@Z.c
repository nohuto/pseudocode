/*
 * XREFs of ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x18026B8C4
 * Callers:
 *     ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x18026D5D0 (-Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180271070 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180271A00 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18026B820 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 */

bool __fastcall AssocElementQueryExists(const wchar_t *progIdOrProtocol, const wchar_t *namedValue)
{
  bool v3; // di
  const _GUID *v5; // rcx
  IPersistString2 *v6; // r8
  Microsoft::WRL::ComPtr<IAssociationElement> associationElement; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  associationElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&associationElement);
  if ( (int)AssocElemCreateForClass(v5, progIdOrProtocol, v6, (void **)&associationElement.ptr_) >= 0 )
    v3 = associationElement.ptr_->QueryExists(associationElement.ptr_, AQN_NAMED_VALUE, namedValue) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&associationElement);
  return v3;
}
