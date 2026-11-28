/*
 * XREFs of ?WriteStructBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z @ 0x1801087F4
 * Callers:
 *     ??$Read@USchema@LunarCalendar@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@LunarCalendar@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z @ 0x18003C850 (--$Read@USchema@LunarCalendar@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemory.c)
 *     ??$Apply@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUSchema@RadialControllerSettingsCache@Input@Data@Windows@@@Z @ 0x180061BE0 (--$Apply@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V-$Serializer@V-$CompactBinar.c)
 *     ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z @ 0x1800621B0 (--$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWrite.c)
 * Callees:
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x180103C94 (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteStructBegin(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 result; // rax
  unsigned int *v4; // rdx

  if ( !a3 )
  {
    result = 2LL;
    if ( *(_WORD *)(a1 + 16) == 2 )
    {
      v4 = *(unsigned int **)(a1 + 8);
      *(_QWORD *)(a1 + 8) = v4 + 1;
      return bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(*(_QWORD *)a1, *v4);
    }
  }
  return result;
}
