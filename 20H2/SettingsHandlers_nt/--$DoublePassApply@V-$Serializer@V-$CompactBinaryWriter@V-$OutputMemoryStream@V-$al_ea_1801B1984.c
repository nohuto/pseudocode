/*
 * XREFs of ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x1801B1984
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x1801B10F0 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801B10F0.c)
 * Callees:
 *     ?push@?$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z @ 0x1800EBAF4 (-push@-$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z.c)
 *     ?End@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXXZ @ 0x1800EBF7C (-End@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXXZ.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x1801B10F0 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801B10F0.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActions@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801B4A28 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControll.c)
 *     ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801B4B24 (--$Write@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialC.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::DoublePassApply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
        __int64 ***a1,
        __int64 a2)
{
  __int64 **v4; // rax
  __int64 **v5; // rbx
  char v6; // di
  __int64 v8; // [rsp+28h] [rbp-E0h] BYREF
  __int64 **v9; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v10; // [rsp+38h] [rbp-D0h]
  __int64 **v11; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+48h] [rbp-C0h]
  __int64 v13; // [rsp+50h] [rbp-B8h]
  __int64 *v14; // [rsp+58h] [rbp-B0h] BYREF
  int v15; // [rsp+68h] [rbp-A0h]
  unsigned int v16[2]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v17[256]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE *v18; // [rsp+178h] [rbp+70h]
  unsigned int v19[2]; // [rsp+180h] [rbp+78h] BYREF
  _BYTE v20[256]; // [rsp+188h] [rbp+80h] BYREF
  __int64 *v21; // [rsp+288h] [rbp+180h]

  v13 = -2LL;
  LODWORD(v8) = 0;
  v4 = *a1;
  v14 = &v8;
  LOWORD(v15) = *((_WORD *)v4 + 8);
  v16[0] = 0;
  v16[1] = 64;
  v18 = v17;
  v19[0] = 0;
  v19[1] = 64;
  v21 = (__int64 *)v20;
  v9 = &v14;
  LOBYTE(v10) = 0;
  bond::detail::SimpleArray<unsigned int,64>::push(v16, 0);
  bond::detail::SimpleArray<unsigned int,64>::push(v19, v8);
  ++*(_DWORD *)v14;
  ++*(_DWORD *)v14;
  v11 = &v14;
  LOBYTE(v12) = 0;
  bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>,Windows::Data::Input::RadialControllerActions>(
    &v11,
    a2);
  if ( dword_1803A80C0 || *(_DWORD *)(a2 + 112) )
  {
    ++*(_DWORD *)v14;
    ++*(_DWORD *)v14;
    bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
      &v9,
      a2 + 104);
  }
  bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::End((__int64)&v9);
  v5 = *a1;
  v5[1] = v21;
  v9 = v5;
  v6 = bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
         (__int64)a1,
         a2);
  v5[1] = 0LL;
  if ( v21 != (__int64 *)v20 )
    operator delete[](v21);
  if ( v18 != v17 )
    operator delete[](v18);
  return v6;
}
