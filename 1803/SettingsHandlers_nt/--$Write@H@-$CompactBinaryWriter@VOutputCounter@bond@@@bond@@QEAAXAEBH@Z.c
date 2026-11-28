/*
 * XREFs of ??$Write@H@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z @ 0x180103C48
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x18003C660 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std.c)
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x1801F6294 (--$Field@H@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMet.c)
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801F63A0 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@VOutputCounte.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputCounter>::Write<int>(int **a1, int *a2)
{
  int v2; // edx
  int *v3; // r8
  __int64 result; // rax
  unsigned int v5; // edx
  int v6; // ecx
  unsigned int v7; // edx
  unsigned int v8; // edx
  int v9; // ecx

  v2 = *a2;
  v3 = *a1;
  result = (unsigned int)(2 * v2);
  v5 = ((unsigned int)result ^ (v2 >> 31)) >> 7;
  v6 = **a1;
  if ( v5 )
  {
    v7 = v5 >> 7;
    if ( v7 )
    {
      v8 = v7 >> 7;
      if ( v8 )
        result = 5 - (unsigned int)(v8 < 0x80);
      else
        result = 3LL;
      v9 = result + v6;
    }
    else
    {
      v9 = v6 + 2;
    }
    *v3 = v9;
  }
  else
  {
    result = (unsigned int)(v6 + 1);
    *v3 = result;
  }
  return result;
}
