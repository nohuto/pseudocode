/*
 * XREFs of ??$marshal@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@@Z @ 0x1801ACAF8
 * Callers:
 *     ??$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801A95F8 (--$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_.c)
 * Callees:
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1800E5344 (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 *     ?WriteVersion@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXXZ @ 0x1800EACE0 (-WriteVersion@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@QEAA.c)
 *     ??1?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAA@XZ @ 0x1800EAE68 (--1-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@QEAA@XZ.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x1801AF158 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801AF158.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void **__fastcall wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
        void **a1,
        __int64 a2)
{
  volatile signed __int32 *v4; // rbx
  _QWORD *v6; // [rsp+30h] [rbp-D8h] BYREF
  char v7; // [rsp+38h] [rbp-D0h]
  _QWORD v8[2]; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v9; // [rsp+58h] [rbp-B0h]
  int v10; // [rsp+60h] [rbp-A8h]
  int v11; // [rsp+64h] [rbp-A4h]
  int v12; // [rsp+68h] [rbp-A0h]
  int v13; // [rsp+6Ch] [rbp-9Ch]
  int v14; // [rsp+70h] [rbp-98h]
  _OWORD v15[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v16; // [rsp+98h] [rbp-70h]
  void **v17; // [rsp+A0h] [rbp-68h]
  _QWORD v18[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int16 v19; // [rsp+B8h] [rbp-50h]
  int v20; // [rsp+C0h] [rbp-48h]
  int v21; // [rsp+C4h] [rbp-44h]
  _BYTE v22[256]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE *v23; // [rsp+1C8h] [rbp+C0h]
  int v24; // [rsp+1D0h] [rbp+C8h]
  int v25; // [rsp+1D4h] [rbp+CCh]
  _BYTE v26[256]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE *v27; // [rsp+2D8h] [rbp+1D0h]

  v16 = -2LL;
  v17 = a1;
  v8[1] = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 32;
  v14 = -1;
  memset(v15, 0, sizeof(v15));
  v18[0] = v8;
  v18[1] = 0LL;
  v19 = 1;
  v20 = 0;
  v21 = 64;
  v23 = v22;
  v24 = 0;
  v25 = 64;
  v27 = v26;
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteVersion((unsigned __int16 *)v18);
  v6 = v18;
  v7 = 0;
  bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
    &v6,
    a2);
  wil::cloud_store::output_buffer_to_buffer(a1, (__int64)v8);
  if ( v27 != v26 )
    operator delete[](v27);
  if ( v23 != v22 )
    operator delete[](v23);
  std::vector<bond::blob>::~vector<bond::blob>((__int64)v15 + 8);
  v4 = v9;
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return a1;
}
