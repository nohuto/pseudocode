/*
 * XREFs of ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801F8C3C
 * Callers:
 *     ??$Apply@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUSchema@RadialControllerSettingsCache@Input@Data@Windows@@@Z @ 0x1800617BC (--$Apply@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V-$Serializer@V-$CompactBinar.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1800288A4 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionsCache@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerActionsCache@Input@Data@Windows@@@Z @ 0x1801F57D0 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801F57D0.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801F8B90 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@V-.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXIU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x180202454 (-WriteContainerBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bon.c)
 */

__int64 __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Write<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
        __int64 **a1,
        __int64 a2)
{
  __int64 result; // rax
  _QWORD **v5; // r14
  _QWORD *v6; // rdi
  _QWORD **v7; // rsi
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  __int64 *v12; // [rsp+20h] [rbp-18h] BYREF
  char v13; // [rsp+28h] [rbp-10h]

  result = bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteContainerBegin(
             *a1,
             *(unsigned int *)(a2 + 8),
             bond::get_type_id<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::value);
  v5 = *(_QWORD ***)a2;
  v6 = **(_QWORD ***)a2;
  v7 = (_QWORD **)v6;
  v8 = v6;
  while ( v7 != v5 )
  {
    v7 = (_QWORD **)v8;
    if ( !*((_BYTE *)v6 + 25) )
    {
      v9 = v6[2];
      if ( *(_BYTE *)(v9 + 25) )
      {
        v6 = (_QWORD *)v6[1];
        if ( !*((_BYTE *)v6 + 25) )
        {
          v10 = v8;
          do
          {
            v11 = v6;
            if ( v10 != (_QWORD *)v6[2] )
              break;
            v6 = (_QWORD *)v6[1];
            v10 = v11;
          }
          while ( !*((_BYTE *)v6 + 25) );
        }
        v7 = (_QWORD **)v6;
      }
      else
      {
        v6 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v9);
        v7 = (_QWORD **)v6;
      }
    }
    bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::Write<std::wstring>(*a1, v8 + 4);
    v12 = *a1;
    v13 = 0;
    result = bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::Input::RadialControllerActionsCache>(
               (__int64)&v12,
               (__int64)(v8 + 8));
    v8 = v7;
  }
  return result;
}
