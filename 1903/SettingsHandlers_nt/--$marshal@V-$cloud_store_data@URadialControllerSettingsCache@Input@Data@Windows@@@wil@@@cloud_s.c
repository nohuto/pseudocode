/*
 * XREFs of ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x1800797C0
 * Callers:
 *     ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180078F48 (--$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x18005F2C4 (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1800777C4 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1800777C4.c)
 *     ??1?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ @ 0x1801370FC (--1-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ @ 0x180137128 (--1-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAA@XZ.c)
 *     ?WriteVersion@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXXZ @ 0x18013956C (-WriteVersion@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@QEAA.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v5; // [rsp+28h] [rbp-E0h] BYREF
  char v6; // [rsp+30h] [rbp-D8h]
  _QWORD v7[3]; // [rsp+38h] [rbp-D0h] BYREF
  int v8; // [rsp+50h] [rbp-B8h]
  int v9; // [rsp+54h] [rbp-B4h]
  int v10; // [rsp+58h] [rbp-B0h]
  int v11; // [rsp+5Ch] [rbp-ACh]
  _BYTE v12[40]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+88h] [rbp-80h]
  _QWORD v14[2]; // [rsp+98h] [rbp-70h] BYREF
  __int16 v15; // [rsp+A8h] [rbp-60h]
  int v16; // [rsp+B0h] [rbp-58h]
  int v17; // [rsp+B4h] [rbp-54h]
  char v18; // [rsp+B8h] [rbp-50h] BYREF
  char *v19; // [rsp+1B8h] [rbp+B0h]
  int v20; // [rsp+1C0h] [rbp+B8h]
  int v21; // [rsp+1C4h] [rbp+BCh]
  char v22; // [rsp+1C8h] [rbp+C0h] BYREF
  char *v23; // [rsp+2C8h] [rbp+1C0h]

  v13 = -2LL;
  v7[1] = 0LL;
  v7[2] = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 32;
  *(_DWORD *)v12 = -1;
  memset(&v12[8], 0, 32);
  v14[0] = v7;
  v14[1] = 0LL;
  v15 = 1;
  v16 = 0;
  v17 = 64;
  v19 = &v18;
  v20 = 0;
  v21 = 64;
  v23 = &v22;
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteVersion(v14);
  v5 = v14;
  v6 = 0;
  bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
    &v5,
    a2);
  wil::cloud_store::output_buffer_to_buffer(a1, (__int64)v7);
  bond::CompactBinaryWriter<bond::OutputCounter>::~CompactBinaryWriter<bond::OutputCounter>(v14);
  bond::OutputMemoryStream<std::allocator<char>>::~OutputMemoryStream<std::allocator<char>>(v7);
  return a1;
}
