/*
 * XREFs of ?WriteContainerBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z @ 0x1801D5FE8
 * Callers:
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801CB2D0 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@VOutputCounte.c)
 *     ??$Write@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801CD2A4 (--$Write@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialCont.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputCounter>::WriteContainerBegin(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  unsigned int v3; // edx
  int *v4; // rcx
  int v5; // r8d
  unsigned int v6; // edx
  unsigned int v7; // edx
  int v8; // r8d

  if ( *(_WORD *)(a1 + 16) == 2 && a2 < 7 )
  {
    result = *(_QWORD *)a1;
    ++**(_DWORD **)a1;
  }
  else
  {
    result = *(_QWORD *)a1;
    v3 = a2 >> 7;
    ++**(_DWORD **)a1;
    v4 = *(int **)a1;
    v5 = *v4;
    if ( v3 )
    {
      v6 = v3 >> 7;
      if ( v6 )
      {
        v7 = v6 >> 7;
        if ( v7 )
          result = 5 - (unsigned int)(v7 < 0x80);
        else
          result = 3LL;
        v8 = result + v5;
      }
      else
      {
        v8 = v5 + 2;
      }
      *v4 = v8;
    }
    else
    {
      result = (unsigned int)(v5 + 1);
      *v4 = result;
    }
  }
  return result;
}
