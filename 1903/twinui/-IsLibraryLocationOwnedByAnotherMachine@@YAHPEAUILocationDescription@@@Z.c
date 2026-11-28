/*
 * XREFs of ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x180337974
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180336390 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180334AB4 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x1803386AC (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsLibraryLocationOwnedByAnotherMachine(ILocationDescription *plocd)
{
  unsigned int v2; // edi
  wchar_t *v3; // rdx
  unsigned int v4; // r8d
  __int64 v5; // rax
  __int64 v6; // rax
  wil::NamedPropertyStoreHelper namedPropStore; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h]
  tagPROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  _GUID guidLocMachine; // [rsp+48h] [rbp-28h] BYREF
  _GUID guidMachine; // [rsp+58h] [rbp-18h] BYREF

  v9 = -2LL;
  v2 = 0;
  namedPropStore.m_propStore.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&namedPropStore);
  if ( plocd->GetPropertyStore(plocd, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)&namedPropStore) >= 0
    && (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
              (CPropertyStoreHelperBase<INamedPropertyStore> *)&namedPropStore,
              L"MachineGUID",
              &propvar) >= 0 )
  {
    if ( PropVariantToGUID(&propvar, &guidLocMachine) >= 0 )
    {
      v5 = *(_QWORD *)&guidLocMachine.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&guidLocMachine.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v5 = *(_QWORD *)guidLocMachine.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v5 && SHGetMachineGUID(&guidMachine, v3, v4) >= 0 )
      {
        v6 = *(_QWORD *)&guidLocMachine.Data1 - *(_QWORD *)&guidMachine.Data1;
        if ( *(_QWORD *)&guidLocMachine.Data1 == *(_QWORD *)&guidMachine.Data1 )
          v6 = *(_QWORD *)guidLocMachine.Data4 - *(_QWORD *)guidMachine.Data4;
        LOBYTE(v2) = v6 != 0;
      }
    }
    PropVariantClear(&propvar);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&namedPropStore);
  return v2;
}
