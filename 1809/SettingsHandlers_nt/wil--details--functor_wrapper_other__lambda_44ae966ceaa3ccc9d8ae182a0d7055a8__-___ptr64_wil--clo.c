/*
 * XREFs of wil::details::functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__&___ptr64_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::Run @ 0x180065980
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180045F78 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 *     ??$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800627BC (--$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_stor.c)
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x180114554 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801FE53C (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801FEB68 (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8______ptr64_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  _BYTE v7[120]; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v8; // [rsp+B0h] [rbp-28h]
  __int64 v9; // [rsp+B8h] [rbp-20h] BYREF
  char v10; // [rsp+C0h] [rbp-18h]
  char v11; // [rsp+C1h] [rbp-17h]
  char v12; // [rsp+C2h] [rbp-16h]
  __int64 v13; // [rsp+E0h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  wil::details::runtime_init_wrapper::runtime_init_wrapper(&v13);
  wil::cloud_store::call_load<Windows::Data::Input::RadialControllerSettings>(
    v2,
    (__int64)v7,
    (_QWORD *)(v2 + 40),
    *(_DWORD *)(v2 + 136),
    (_QWORD *)(v2 + 144));
  RoUninitialize(v4, v3);
  v5 = *(_QWORD *)(a1 + 16);
  Windows::Data::Input::RadialControllerSettings::operator=(v5, v7);
  *(_QWORD *)(v5 + 120) = v8;
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
    (__int64 *)(v5 + 128),
    &v9);
  *(_BYTE *)(v5 + 136) = v10;
  *(_BYTE *)(v5 + 137) = v11;
  *(_BYTE *)(v5 + 138) = v12;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(v7);
  return 0LL;
}
