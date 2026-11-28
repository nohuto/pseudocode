/*
 * XREFs of ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801F8F0C
 * Callers:
 *     ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x180061E90 (--$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V-$Serializer@V-$Compa_ea_180061E90.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1800288A4 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801F8BE0 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@VO.c)
 *     ??$Write@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801F90A8 (--$Write@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialCo_ea_1801F90A8.c)
 */

__int64 __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
        int ***a1,
        __int64 a2)
{
  int **v2; // r8
  unsigned int v4; // r9d
  __int64 result; // rax
  int *v6; // r10
  int v7; // ecx
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  int v10; // ecx
  _QWORD **v11; // rsi
  _QWORD *v12; // rbx
  _QWORD **v13; // rdi
  _QWORD *v14; // r11
  __int64 v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // r11

  v2 = *a1;
  v4 = (unsigned int)*(_QWORD *)(a2 + 8) >> 7;
  ++***a1;
  result = (__int64)*v2;
  ++**v2;
  v6 = *v2;
  v7 = **v2;
  if ( v4 )
  {
    v8 = v4 >> 7;
    if ( v8 )
    {
      v9 = v8 >> 7;
      if ( v9 )
        result = 5 - (unsigned int)(v9 < 0x80);
      else
        result = 3LL;
      v10 = result + v7;
    }
    else
    {
      v10 = v7 + 2;
    }
    *v6 = v10;
  }
  else
  {
    result = (unsigned int)(v7 + 1);
    *v6 = result;
  }
  v11 = *(_QWORD ***)a2;
  v12 = **(_QWORD ***)a2;
  v13 = (_QWORD **)v12;
  v14 = v12;
  while ( v13 != v11 )
  {
    v13 = (_QWORD **)v14;
    if ( !*((_BYTE *)v12 + 25) )
    {
      v15 = v12[2];
      if ( *(_BYTE *)(v15 + 25) )
      {
        v12 = (_QWORD *)v12[1];
        if ( !*((_BYTE *)v12 + 25) )
        {
          v16 = v14;
          do
          {
            v17 = v12;
            if ( v16 != (_QWORD *)v12[2] )
              break;
            v12 = (_QWORD *)v12[1];
            v16 = v17;
          }
          while ( !*((_BYTE *)v12 + 25) );
        }
        v13 = (_QWORD **)v12;
      }
      else
      {
        v12 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v15);
        v13 = (_QWORD **)v12;
      }
    }
    bond::CompactBinaryWriter<bond::OutputCounter>::Write<std::wstring>(*a1, (__int64)(v14 + 4));
    result = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::vector<Windows::Data::Input::RadialControllerTool>>(
               a1,
               v18 + 64);
    v14 = v13;
  }
  return result;
}
