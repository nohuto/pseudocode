/*
 * XREFs of ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801F63A0
 * Callers:
 *     ??$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionTriggers@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionTriggers@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801F6628 (--$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V-$Serializer@V-_ea_1801F6628.c)
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801F6798 (--$Read@USchema@RadialControllerActions@Input@Data@Windows@@V-$Serializer@V-$Compac_ea_1801F6798.c)
 * Callees:
 *     ??$Write@H@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z @ 0x180103C48 (--$Write@H@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1801087D0 (-WriteFieldBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_en.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802019B8 (-WriteContainerBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bo.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::vector<int>>(
        _DWORD ***a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v4; // r9
  _QWORD *v5; // r11
  int ***v6; // r11
  int **v7; // r9
  int *v8; // r9
  __int64 v9; // r10
  int *v10; // rbx
  int *v11; // r10

  if ( *(_DWORD *)(a3 + 80) || (unsigned int)((__int64)(a4[1] - *a4) >> 2) )
  {
    bond::CompactBinaryWriter<bond::OutputCounter>::WriteFieldBegin(*a1, a2, a2);
    bond::CompactBinaryWriter<bond::OutputCounter>::WriteContainerBegin(
      *v5,
      (unsigned int)((__int64)(v4[1] - *v4) >> 2));
    v8 = *v7;
    v10 = *(int **)(v9 + 8);
    v11 = v8;
    while ( v11 != v10 )
      bond::CompactBinaryWriter<bond::OutputCounter>::Write<int>(*v6, v8);
  }
  return 0;
}
