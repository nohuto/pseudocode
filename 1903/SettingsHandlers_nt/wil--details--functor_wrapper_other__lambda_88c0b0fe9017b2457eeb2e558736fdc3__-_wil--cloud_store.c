/*
 * XREFs of wil::details::functor_wrapper_other__lambda_88c0b0fe9017b2457eeb2e558736fdc3__&_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::Run @ 0x1800350B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_load@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18002FC08 (--$call_load@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_d.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180031ED8 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003232C (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800D193C (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other__lambda_88c0b0fe9017b2457eeb2e558736fdc3____wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v7; // [rsp+38h] [rbp-30h] BYREF
  int v8; // [rsp+40h] [rbp-28h]
  __int16 v9; // [rsp+44h] [rbp-24h]
  __int64 v10; // [rsp+48h] [rbp-20h]
  __int64 v11; // [rsp+50h] [rbp-18h] BYREF
  char v12; // [rsp+58h] [rbp-10h]
  char v13; // [rsp+59h] [rbp-Fh]
  char v14; // [rsp+5Ah] [rbp-Eh]
  char v15; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  wil::details::runtime_init_wrapper::runtime_init_wrapper(&v15);
  wil::cloud_store::call_load<Windows::Data::BlueLightReduction::Settings>(
    v2,
    (__int64)&v7,
    (_QWORD *)(v2 + 40),
    *(_DWORD *)(v2 + 136));
  RoUninitialize(v4, v3);
  v5 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)v5 = v7;
  *(_DWORD *)(v5 + 8) = v8;
  *(_WORD *)(v5 + 12) = v9;
  *(_QWORD *)(v5 + 16) = v10;
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
    (__int64 *)(v5 + 24),
    &v11);
  *(_BYTE *)(v5 + 32) = v12;
  *(_BYTE *)(v5 + 33) = v13;
  *(_BYTE *)(v5 + 34) = v14;
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v11);
  return 0LL;
}
