/*
 * XREFs of ??$Write@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801F8734
 * Callers:
 *     ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801F8598 (--$Write@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$ve_ea_1801F8598.c)
 * Callees:
 *     ??$Read@USchema@RadialControllerTool@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerTool@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerTool@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801F6A78 (--$Read@USchema@RadialControllerTool@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter@VO.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802019B8 (-WriteContainerBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bo.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::vector<Windows::Data::Input::RadialControllerTool>>(
        _QWORD *a1,
        _QWORD *a2)
{
  char result; // al
  __int64 v4; // rdx
  __int64 v5; // r9
  _DWORD *v6; // rbx
  _DWORD *v7; // rsi
  _DWORD *v8; // rdi
  unsigned int **v9; // [rsp+20h] [rbp-38h] BYREF
  char v10; // [rsp+28h] [rbp-30h]
  _DWORD *v11; // [rsp+30h] [rbp-28h] BYREF
  char v12; // [rsp+38h] [rbp-20h]

  result = bond::CompactBinaryWriter<bond::OutputCounter>::WriteContainerBegin(*a1, (a2[1] - *a2) / 144LL);
  v6 = *(_DWORD **)v5;
  v7 = *(_DWORD **)(v5 + 8);
  v8 = *(_DWORD **)v5;
  while ( v8 != v7 )
  {
    v9 = (unsigned int **)*a1;
    v11 = v6;
    v6 += 36;
    v10 = 0;
    v8 = v6;
    v12 = 0;
    result = bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerTool const &,bond::StaticParser<Windows::Data::Input::RadialControllerTool const &>>::Read<Windows::Data::Input::RadialControllerTool::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
               &v11,
               v4,
               &v9);
  }
  return result;
}
