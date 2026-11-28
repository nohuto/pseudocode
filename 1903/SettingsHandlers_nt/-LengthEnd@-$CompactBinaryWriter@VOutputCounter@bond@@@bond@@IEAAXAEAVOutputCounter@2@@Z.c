/*
 * XREFs of ?LengthEnd@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x180138940
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x18005D460 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std.c)
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x180077A3C (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_180077A3C.c)
 *     ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x180077DC4 (--$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V-$Serializer@V-$Compa_ea_180077DC4.c)
 *     ??$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionTriggers@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionTriggers@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801CA88C (--$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V-$Serializer@V-_ea_1801CA88C.c)
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801CAA08 (--$Read@USchema@RadialControllerActions@Input@Data@Windows@@V-$Serializer@V-$Compac_ea_1801CAA08.c)
 *     ??$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionsCache@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionsCache@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionsCache@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801CAB84 (--$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V-$Serializer@V-$C_ea_1801CAB84.c)
 *     ??$Read@USchema@RadialControllerTool@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerTool@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerTool@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801CAD00 (--$Read@USchema@RadialControllerTool@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter@VO.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputCounter>::LengthEnd(__int64 a1, int *a2)
{
  __int64 v2; // r9
  __int64 result; // rax
  unsigned int v4; // ecx
  int v5; // r8d
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  int v9; // ecx

  v2 = *(unsigned int *)(*(_QWORD *)(a1 + 288) + 4LL * (unsigned int)--*(_DWORD *)(a1 + 24));
  result = *(_QWORD *)(a1 + 560);
  v4 = *a2 - *(_DWORD *)(result + 4 * v2);
  *(_DWORD *)(result + 4 * v2) = v4;
  v5 = *a2;
  v6 = v4 >> 7;
  if ( v6 )
  {
    v7 = v6 >> 7;
    if ( v7 )
    {
      v8 = v7 >> 7;
      if ( v8 )
        result = 5 - (unsigned int)(v8 < 0x80);
      else
        result = 3LL;
      v9 = v5 + result;
    }
    else
    {
      v9 = v5 + 2;
    }
  }
  else
  {
    v9 = v5 + 1;
  }
  *a2 = v9;
  return result;
}
