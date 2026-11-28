/*
 * XREFs of ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801CC9B8
 * Callers:
 *     ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x180077DC4 (--$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V-$Serializer@V-$Compa_ea_180077DC4.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x180029D74 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$Write@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801CC574 (--$Write@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialCont.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
        int ***a1,
        __int64 a2)
{
  int **v2; // r8
  unsigned int v5; // r9d
  int *v6; // rax
  int v7; // edx
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  int v10; // ecx
  int v11; // edx
  _QWORD *v12; // rsi
  _QWORD *v13; // rbx
  _QWORD *i; // r8
  _QWORD *v15; // rdi
  __int64 v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rcx

  v2 = *a1;
  v5 = (unsigned int)*(_QWORD *)(a2 + 8) >> 7;
  ++***a1;
  ++**v2;
  v6 = *v2;
  v7 = **v2;
  if ( v5 )
  {
    v8 = v5 >> 7;
    if ( v8 )
    {
      v9 = v8 >> 7;
      if ( v9 )
        v10 = 5 - (v9 < 0x80);
      else
        v10 = 3;
      v11 = v10 + v7;
    }
    else
    {
      v11 = v7 + 2;
    }
  }
  else
  {
    v11 = v7 + 1;
  }
  *v6 = v11;
  v12 = *(_QWORD **)a2;
  v13 = (_QWORD *)*v12;
  for ( i = (_QWORD *)*v12; i != v12; i = v15 )
  {
    v15 = i;
    if ( !*((_BYTE *)v13 + 25) )
    {
      v16 = v13[2];
      if ( *(_BYTE *)(v16 + 25) )
      {
        v13 = (_QWORD *)v13[1];
        if ( !*((_BYTE *)v13 + 25) )
        {
          v17 = i;
          do
          {
            v18 = v13;
            if ( v17 != (_QWORD *)v13[2] )
              break;
            v13 = (_QWORD *)v13[1];
            v17 = v18;
          }
          while ( !*((_BYTE *)v13 + 25) );
        }
        v15 = v13;
      }
      else
      {
        v13 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v16);
        v15 = v13;
      }
    }
    LOBYTE(v6) = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>(
                   a1,
                   (__int64)(i + 4));
  }
  return (char)v6;
}
