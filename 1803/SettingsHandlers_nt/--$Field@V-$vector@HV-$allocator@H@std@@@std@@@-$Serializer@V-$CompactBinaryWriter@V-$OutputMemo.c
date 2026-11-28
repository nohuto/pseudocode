/*
 * XREFs of ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801F6378
 * Callers:
 *     ??$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionTriggers@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionTriggers@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z @ 0x1801F6550 (--$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V-$Serializer@V-$CompactBinar.c)
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z @ 0x1801F66D0 (--$Read@USchema@RadialControllerActions@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter.c)
 * Callees:
 *     ??$WriteField@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801F87D4 (--$WriteField@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@V-$Outpu.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<std::vector<int>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  if ( *(_DWORD *)(a3 + 80) || (unsigned int)((__int64)(a4[1] - *a4) >> 2) )
    bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::WriteField<std::vector<int>>();
  return 0;
}
