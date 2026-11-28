/*
 * XREFs of ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180036B78
 * Callers:
 *     ??$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180030508 (--$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$.c)
 *     ??$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800307AC (--$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_dat.c)
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18005E330 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180079AAC (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180079D30 (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x18002BCE0 (--$-0PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU-.c)
 *     ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x18002F2F8 (--$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180031320 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800313A4 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Da.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180031ED8 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?sp_enable_shared_from_this@detail@boost@@YAXZZ @ 0x1800D74CC (-sp_enable_shared_from_this@detail@boost@@YAXZZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall wil::cloud_store::buffer_to_blob(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rbx
  int v9; // esi
  std::_Ref_count_base *v10; // rbx
  __int64 v12; // [rsp+20h] [rbp-60h] BYREF
  __int64 v13; // [rsp+28h] [rbp-58h] BYREF
  std::_Ref_count_base *v14; // [rsp+30h] [rbp-50h]
  std::_Ref_count_base *v15[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 *v17; // [rsp+50h] [rbp-30h]
  __int64 *v18; // [rsp+58h] [rbp-28h]
  _QWORD v19[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  int v21; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+38h] BYREF

  v19[2] = -2LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a2 + 56LL))(*a2, &v21);
  v5 = retaddr;
  if ( v4 < 0 )
  {
LABEL_10:
    wil::details::in1diag3::Throw_Hr(
      v5,
      1441LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v6 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a2)(
         *a2,
         &GUID_905a0fef_bc53_11df_8c49_001e4fc686da,
         &v23);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      5421LL,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 24LL))(v23, &v16);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1445LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7);
    goto LABEL_10;
  }
  Microsoft::WRL::WeakRef::WeakRef(&v22, &v23);
  v17 = &v22;
  v8 = v16;
  *(_OWORD *)v15 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef(&v12, &v22);
  std::shared_ptr<char const>::_Resetp<char const,wil::cloud_store::BufferDeleter>(v15, v8, (__int64)&v12);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v22);
  v9 = v21;
  v17 = (__int64 *)a1;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>(
    &v13,
    (__int64 *)v15);
  v18 = &v13;
  v10 = v15[0];
  *(std::_Ref_count_base **)a1 = v15[0];
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>(
    v19,
    &v13);
  boost::detail::shared_count::shared_count((_QWORD *)(a1 + 8), (__int64)v10, (__int64)v19);
  boost::detail::sp_enable_shared_from_this(a1, v10, v10);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 24) = v9;
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v23);
  return a1;
}
