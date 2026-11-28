/*
 * XREFs of ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x1800A23C8
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A20F0 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     _lambda_61f6224c0980ca8388a5a985b192704f_::operator() @ 0x180194228 (_lambda_61f6224c0980ca8388a5a985b192704f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteItem::SetAssociationOverride(
        CExecuteItem *this,
        unsigned int flags,
        const unsigned __int16 *pszfileExtOrProtocolOrProgId)
{
  HRESULT v6; // esi
  IQueryAssociations *ptr; // rbx
  CLSID clsid; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IQueryAssociations> spqa; // [rsp+68h] [rbp+20h] BYREF

  spqa.ptr_ = 0LL;
  clsid = CLSID_QueryAssociations;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spqa);
  v6 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (void **)&spqa.ptr_);
  if ( v6 >= 0 )
  {
    v6 = spqa.ptr_->Init(spqa.ptr_, flags, pszfileExtOrProtocolOrProgId, 0LL, 0LL);
    if ( v6 >= 0 )
    {
      ptr = spqa.ptr_;
      SafeRelease<IShellItemArray>(&this->_pqaOverride);
      if ( ptr )
        ptr->QueryInterface(ptr, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (void **)&this->_pqaOverride);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spqa);
  return (unsigned int)v6;
}
