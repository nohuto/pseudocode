/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18002A740
 * Callers:
 *     ??1?$map@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@@std@@QEAA@XZ @ 0x180025168 (--1-$map@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings.c)
 *     ?_Destroy@?$_Ref_count_obj@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x180029430 (-_Destroy@-$_Ref_count_obj@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@EEA.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@@Z @ 0x1800296AC (-_Erase@-$_Tree@V-$_Tmap_traits@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x180029D74 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x18002A808 (-erase@-$_Tree@V-$_Tmap_traits@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator_ea_18002A808.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,std::wstring,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::wstring>>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v6; // rdx
  _QWORD *v7; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // r8
  __int64 v11; // rcx
  _QWORD *i; // rax
  char v14; // [rsp+30h] [rbp+8h] BYREF

  v6 = *a1;
  v7 = a3;
  if ( a3 == *(_QWORD **)*a1 && a4 == (_QWORD *)v6 )
  {
    std::_Tree<std::_Tmap_traits<unsigned long,std::wstring,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::wstring>>,0>>::_Erase(
      (__int64)a1,
      *(void ***)(v6 + 8));
    *(_QWORD *)(*a1 + 8LL) = *a1;
    *(_QWORD *)*a1 = *a1;
    *(_QWORD *)(*a1 + 16LL) = *a1;
    v9 = (_QWORD *)*a1;
    a1[1] = 0LL;
    *a2 = *v9;
  }
  else
  {
    while ( v7 != a4 )
    {
      v10 = v7;
      if ( !*((_BYTE *)v7 + 25) )
      {
        v11 = v7[2];
        if ( *(_BYTE *)(v11 + 25) )
        {
          for ( i = (_QWORD *)v7[1]; !*((_BYTE *)i + 25) && v7 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
            v7 = i;
        }
        else
        {
          i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v11);
        }
        v7 = i;
      }
      std::_Tree<std::_Tmap_traits<unsigned long,std::wstring,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::wstring>>,0>>::erase(
        a1,
        &v14,
        v10);
    }
    *a2 = v7;
  }
  return a2;
}
