/*
 * XREFs of ??$Write@H@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z @ 0x180136F98
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x18005D930 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std.c)
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x1801CB1A8 (--$Field@H@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMet.c)
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801CB2D0 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@VOutputCounte.c)
 * Callees:
 *     <none>
 */

int *__fastcall bond::CompactBinaryWriter<bond::OutputCounter>::Write<int>(int **a1, int *a2)
{
  int *result; // rax
  unsigned int v3; // edx
  int v4; // r8d
  unsigned int v5; // edx
  unsigned int v6; // edx
  int v7; // ecx
  int v8; // edx

  result = *a1;
  v3 = ((2 * *a2) ^ (unsigned int)(*a2 >> 31)) >> 7;
  v4 = **a1;
  if ( v3 )
  {
    v5 = v3 >> 7;
    if ( v5 )
    {
      v6 = v5 >> 7;
      if ( v6 )
        v7 = 5 - (v6 < 0x80);
      else
        v7 = 3;
      v8 = v7 + v4;
    }
    else
    {
      v8 = v4 + 2;
    }
  }
  else
  {
    v8 = v4 + 1;
  }
  *result = v8;
  return result;
}
