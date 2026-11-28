/*
 * XREFs of ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801F8598
 * Callers:
 *     ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x18006226C (--$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V-$Serializer@V-$Compa_ea_18006226C.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18006EDE8 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801F8268 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@VO.c)
 *     ??$Write@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801F8734 (--$Write@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialCo_ea_1801F8734.c)
 */

_QWORD *__fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
        int ***a1,
        __int64 a2)
{
  int **v2; // r8
  unsigned int v4; // r9d
  int *v5; // r10
  int v6; // ecx
  unsigned int v7; // r9d
  unsigned int v8; // r9d
  int v9; // eax
  int v10; // ecx
  _QWORD **v11; // rsi
  _QWORD *i; // rbx
  _QWORD **v13; // rdi
  _QWORD *result; // rax
  _QWORD *v15; // r11
  __int64 v16; // rcx
  _QWORD *v17; // rcx
  __int64 v18; // r11

  v2 = *a1;
  v4 = (unsigned int)*(_QWORD *)(a2 + 8) >> 7;
  ++***a1;
  ++**v2;
  v5 = *v2;
  v6 = **v2;
  if ( v4 )
  {
    v7 = v4 >> 7;
    if ( v7 )
    {
      v8 = v7 >> 7;
      if ( v8 )
        v9 = 5 - (v8 < 0x80);
      else
        v9 = 3;
      v10 = v9 + v6;
    }
    else
    {
      v10 = v6 + 2;
    }
    *v5 = v10;
  }
  else
  {
    *v5 = v6 + 1;
  }
  v11 = *(_QWORD ***)a2;
  i = **(_QWORD ***)a2;
  v13 = (_QWORD **)i;
  result = i;
  while ( v13 != v11 )
  {
    v15 = result;
    v13 = (_QWORD **)result;
    if ( !*((_BYTE *)i + 25) )
    {
      v16 = i[2];
      if ( *(_BYTE *)(v16 + 25) )
      {
        for ( i = (_QWORD *)i[1]; !*((_BYTE *)i + 25); result = v17 )
        {
          v17 = i;
          if ( result != (_QWORD *)i[2] )
            break;
          i = (_QWORD *)i[1];
        }
        v13 = (_QWORD **)i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v16);
        v13 = (_QWORD **)i;
      }
    }
    bond::CompactBinaryWriter<bond::OutputCounter>::Write<std::wstring>(*a1, (__int64)(v15 + 4));
    bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::vector<Windows::Data::Input::RadialControllerTool>>(
      a1,
      v18 + 64);
    result = v13;
  }
  return result;
}
