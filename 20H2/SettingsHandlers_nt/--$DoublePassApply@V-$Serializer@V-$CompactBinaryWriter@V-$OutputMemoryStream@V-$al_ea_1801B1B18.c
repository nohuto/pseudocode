/*
 * XREFs of ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801B1B18
 * Callers:
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x1801AEE48 (--$marshal@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_s.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801B11E0 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801B11E0.c)
 * Callees:
 *     ?push@?$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z @ 0x1800EBAF4 (-push@-$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z.c)
 *     ?End@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXXZ @ 0x1800EBF7C (-End@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXXZ.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801B11E0 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801B11E0.c)
 *     ??$WriteField@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801B45E4 (--$WriteField@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_ea_1801B45E4.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::DoublePassApply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rbx
  char v8; // di
  __int64 v10; // [rsp+28h] [rbp-E0h] BYREF
  __int64 **v11; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+38h] [rbp-D0h]
  __int64 v13; // [rsp+40h] [rbp-C8h]
  __int64 *v14; // [rsp+48h] [rbp-C0h] BYREF
  int v15; // [rsp+58h] [rbp-B0h]
  unsigned int v16[2]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v17[256]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE *v18; // [rsp+168h] [rbp+60h]
  unsigned int v19[2]; // [rsp+170h] [rbp+68h] BYREF
  _BYTE v20[256]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE *v21; // [rsp+278h] [rbp+170h]

  v13 = -2LL;
  LODWORD(v10) = 0;
  v4 = *a1;
  v14 = &v10;
  LOWORD(v15) = *(_WORD *)(v4 + 16);
  v16[0] = 0;
  v16[1] = 64;
  v18 = v17;
  v19[0] = 0;
  v19[1] = 64;
  v21 = v20;
  v11 = &v14;
  LOBYTE(v12) = 0;
  bond::detail::SimpleArray<unsigned int,64>::push(v16, 0);
  bond::detail::SimpleArray<unsigned int,64>::push(v19, v10);
  if ( dword_1803A8540 || *(_DWORD *)(a2 + 8) )
    bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::WriteField<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
      &v11,
      v5,
      v6,
      a2);
  bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::End((__int64)&v11);
  v7 = *a1;
  *(_QWORD *)(v7 + 8) = v21;
  v11 = (__int64 **)v7;
  v8 = bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
         a1,
         a2);
  *(_QWORD *)(v7 + 8) = 0LL;
  if ( v21 != v20 )
    operator delete[](v21);
  if ( v18 != v17 )
    operator delete[](v18);
  return v8;
}
