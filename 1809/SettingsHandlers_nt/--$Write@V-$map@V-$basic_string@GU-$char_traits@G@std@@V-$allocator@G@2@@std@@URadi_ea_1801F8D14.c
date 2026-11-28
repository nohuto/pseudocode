/*
 * XREFs of ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801F8D14
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x180061B08 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_180061B08.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1800288A4 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionsCache@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionsCache@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionsCache@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801F7184 (--$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V-$Serializer@V-$C_ea_1801F7184.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801F8BE0 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@VO.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
        int ***a1,
        __int64 a2)
{
  int **v2; // r8
  unsigned int v4; // r9d
  int *v5; // rax
  int *v6; // r10
  int v7; // ecx
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  int v10; // ecx
  _QWORD **v11; // r14
  _QWORD *v12; // rdi
  _QWORD **v13; // rsi
  _QWORD *v14; // rbx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  int **v18; // r11
  __int64 v19; // rdx
  unsigned int **v21; // [rsp+20h] [rbp-38h] BYREF
  char v22; // [rsp+28h] [rbp-30h]
  _QWORD *v23; // [rsp+30h] [rbp-28h] BYREF
  char v24; // [rsp+38h] [rbp-20h]

  v2 = *a1;
  v4 = (unsigned int)*(_QWORD *)(a2 + 8) >> 7;
  ++***a1;
  v5 = *v2;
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
        LODWORD(v5) = 5 - (v9 < 0x80);
      else
        LODWORD(v5) = 3;
      v10 = (_DWORD)v5 + v7;
    }
    else
    {
      v10 = v7 + 2;
    }
    *v6 = v10;
  }
  else
  {
    LOBYTE(v5) = v7 + 1;
    *v6 = v7 + 1;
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
    v18 = *a1;
    v23 = v14 + 8;
    v21 = (unsigned int **)v18;
    v22 = 0;
    v24 = 0;
    LOBYTE(v5) = bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActionsCache const &,bond::StaticParser<Windows::Data::Input::RadialControllerActionsCache const &>>::Read<Windows::Data::Input::RadialControllerActionsCache::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
                   (__int64 *)&v23,
                   v19,
                   &v21);
    v14 = v13;
  }
  return (char)v5;
}
