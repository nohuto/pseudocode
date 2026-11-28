/*
 * XREFs of ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801CD4B8
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1800780FC (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1800780FC.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18002AD4C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionsCache@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionsCache@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionsCache@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801CB8B4 (--$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V-$Serializer@V-$C_ea_1801CB8B4.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CD390 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@VO.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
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
  _QWORD *i; // r11
  _QWORD *v15; // rdi
  __int64 v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  int **v19; // r10
  __int64 v20; // r11
  __int64 v21; // rdx
  unsigned int **v23; // [rsp+20h] [rbp-38h] BYREF
  char v24; // [rsp+28h] [rbp-30h]
  __int64 v25; // [rsp+30h] [rbp-28h] BYREF
  char v26; // [rsp+38h] [rbp-20h]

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
    bond::CompactBinaryWriter<bond::OutputCounter>::Write<std::wstring>(*a1, (__int64)(i + 4));
    v19 = *a1;
    v25 = v20 + 64;
    v23 = (unsigned int **)v19;
    v24 = 0;
    v26 = 0;
    LOBYTE(v6) = bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActionsCache const &,bond::StaticParser<Windows::Data::Input::RadialControllerActionsCache const &>>::Read<Windows::Data::Input::RadialControllerActionsCache::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
                   &v25,
                   v21,
                   &v23);
  }
  return (char)v6;
}
