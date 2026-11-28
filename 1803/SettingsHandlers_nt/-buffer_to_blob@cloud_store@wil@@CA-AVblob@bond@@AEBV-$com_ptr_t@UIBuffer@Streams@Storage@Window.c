/*
 * XREFs of ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x18003EA18
 * Callers:
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18003D658 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180063E10 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18006408C (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x18003C354 (--$-0PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU-.c)
 *     ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x18003CC38 (--$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18003DC18 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059988 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ??0?$shared_ptr@$$CBD@std@@QEAA@AEBV01@@Z @ 0x180074200 (--0-$shared_ptr@$$CBD@std@@QEAA@AEBV01@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?sp_enable_shared_from_this@detail@boost@@YAXZZ @ 0x18010B27C (-sp_enable_shared_from_this@detail@boost@@YAXZZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall wil::cloud_store::buffer_to_blob(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rbx
  int v9; // esi
  std::_Ref_count_base *v10; // rbx
  __int64 v12; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-58h] BYREF
  std::_Ref_count_base *v14; // [rsp+30h] [rbp-50h]
  std::_Ref_count_base *v15[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 *v17; // [rsp+50h] [rbp-30h]
  _BYTE *v18; // [rsp+58h] [rbp-28h]
  _BYTE v19[16]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  int v22; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+38h] BYREF

  v20 = -2LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a2 + 56LL))(*a2, &v22);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1394LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a2)(
         *a2,
         &GUID_905a0fef_bc53_11df_8c49_001e4fc686da,
         &v24);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      5691LL,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      (const char *)(unsigned int)v5);
LABEL_11:
    wil::details::in1diag3::Throw_Hr(
      v7,
      1398LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 24LL))(v24, &v16);
  v7 = retaddr;
  if ( v6 < 0 )
    goto LABEL_11;
  Microsoft::WRL::WeakRef::WeakRef(&v23, &v24);
  v17 = &v23;
  v8 = v16;
  *(_OWORD *)v15 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef(&v12, &v23);
  std::shared_ptr<char const>::_Resetp<char const,wil::cloud_store::BufferDeleter>(v15, v8, (__int64)&v12);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v23);
  v9 = v22;
  v17 = (__int64 *)a1;
  std::shared_ptr<char const>::shared_ptr<char const>(v13, v15);
  v18 = v13;
  v10 = v15[0];
  *(std::_Ref_count_base **)a1 = v15[0];
  std::shared_ptr<char const>::shared_ptr<char const>(v19, v13);
  boost::detail::shared_count::shared_count((_QWORD *)(a1 + 8), (__int64)v10, (__int64)v19);
  boost::detail::sp_enable_shared_from_this(a1, v10, v10);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 24) = v9;
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v24);
  return a1;
}
