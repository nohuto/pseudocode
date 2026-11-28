/*
 * XREFs of ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801F8268
 * Callers:
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801F6324 (--$Field@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$Serialize_ea_1801F6324.c)
 *     ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801F8398 (--$Write@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadi_ea_1801F8398.c)
 *     ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801F8598 (--$Write@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$ve_ea_1801F8598.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputCounter>::Write<std::wstring>(int **a1, __int64 a2)
{
  unsigned int v2; // r10d
  int *v4; // rdx
  int v5; // r8d
  int v6; // eax
  int v7; // ecx
  __int64 result; // rax

  v2 = *(_DWORD *)(a2 + 16);
  v4 = *a1;
  v5 = **a1;
  if ( v2 >> 7 )
  {
    if ( v2 >> 14 )
    {
      if ( v2 >> 21 )
        v6 = 5 - (v2 >> 21 < 0x80);
      else
        v6 = 3;
      v7 = v5 + v6;
    }
    else
    {
      v7 = v5 + 2;
    }
    *v4 = v7;
  }
  else
  {
    *v4 = v5 + 1;
  }
  result = 2 * v2;
  **a1 += result;
  return result;
}
