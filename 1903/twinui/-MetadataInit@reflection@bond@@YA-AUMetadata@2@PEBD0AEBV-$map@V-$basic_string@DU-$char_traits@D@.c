/*
 * XREFs of ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18007C680
 * Callers:
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180027380 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1800356A8 (-GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18003571C (-GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180035790 (-GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18007DD70 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18007DFB4 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18007C354 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18007C638 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x18007C79C (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18007CA70 (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 */

// Hidden C++ exception states: #wind=3
std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const ,std::string >> > *__fastcall bond::reflection::MetadataInit(
        std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const ,std::string >> > *result,
        char *name,
        char *qualified_name,
        const std::map<std::string,std::string> *attributes)
{
  std::map<std::string,std::string> *v8; // rbx
  size_t v9; // r8
  size_t v10; // rax

  result[1]._Mysize = 15LL;
  result[1]._Myhead = 0LL;
  LOBYTE(result->_Myhead) = 0;
  result[3]._Mysize = 15LL;
  result[3]._Myhead = 0LL;
  LOBYTE(result[2]._Myhead) = 0;
  v8 = (std::map<std::string,std::string> *)&result[4];
  result[4]._Myhead = 0LL;
  result[4]._Mysize = 0LL;
  result[4]._Myhead = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode(result);
  LODWORD(result[5]._Myhead) = 0;
  result[5]._Mysize = 0LL;
  result[6]._Myhead = 0LL;
  result[6]._Mysize = 0LL;
  result[8]._Mysize = 15LL;
  result[8]._Myhead = 0LL;
  LOBYTE(result[7]._Myhead) = 0;
  result[10]._Mysize = 7LL;
  result[10]._Myhead = 0LL;
  LOWORD(result[9]._Myhead) = 0;
  LOBYTE(result[11]._Myhead) = 0;
  v9 = std::char_traits<char>::length(name);
  std::string::assign((std::string *)result, name, v9);
  v10 = std::char_traits<char>::length(qualified_name);
  std::string::assign((std::string *)&result[2], qualified_name, v10);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    v8,
    attributes);
  return result;
}
