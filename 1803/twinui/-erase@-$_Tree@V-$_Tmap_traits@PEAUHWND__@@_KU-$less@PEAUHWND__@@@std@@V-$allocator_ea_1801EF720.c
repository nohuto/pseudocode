/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x1801EF720
 * Callers:
 *     _lambda_0e9951a5d05d12b80bb9d1938c04388c_::operator() @ 0x1801E65F4 (_lambda_0e9951a5d05d12b80bb9d1938c04388c_--operator().c)
 *     _lambda_12f292ff43beb7817141499a592d063c_::operator() @ 0x1801E6698 (_lambda_12f292ff43beb7817141499a592d063c_--operator().c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@0@Z @ 0x1801EF368 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18020894C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
        __int64 **a1,
        unsigned __int64 *a2)
{
  __int64 v2; // r10
  unsigned __int64 *v3; // rbx
  __int64 *v5; // r9
  __int64 v6; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 i; // rcx
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64)*a1;
  v3 = a2;
  v5 = *a1;
  v6 = (*a1)[1];
  v7 = v6;
  if ( !*(_BYTE *)(v6 + 25) )
  {
    v8 = *a2;
    do
    {
      if ( *(_QWORD *)(v7 + 32) >= v8 )
      {
        if ( *((_BYTE *)v5 + 25) && v8 < *(_QWORD *)(v7 + 32) )
          v5 = (__int64 *)v7;
        v2 = v7;
        v7 = *(_QWORD *)v7;
      }
      else
      {
        v7 = *(_QWORD *)(v7 + 16);
      }
    }
    while ( !*(_BYTE *)(v7 + 25) );
  }
  if ( !*((_BYTE *)v5 + 25) )
    v6 = *v5;
  while ( !*(_BYTE *)(v6 + 25) )
  {
    v9 = *(_QWORD *)(v6 + 32);
    a2 = (unsigned __int64 *)v6;
    if ( *v3 >= v9 )
      v6 = *(_QWORD *)(v6 + 16);
    else
      v6 = *(_QWORD *)v6;
    if ( *v3 >= v9 )
      a2 = (unsigned __int64 *)v5;
    v5 = (__int64 *)a2;
  }
  v10 = 0LL;
  v11 = v2;
  while ( (__int64 *)v11 != v5 )
  {
    ++v10;
    if ( !*(_BYTE *)(v11 + 25) )
    {
      v12 = *(_QWORD *)(v11 + 16);
      if ( *(_BYTE *)(v12 + 25) )
      {
        for ( i = *(_QWORD *)(v11 + 8); !*(_BYTE *)(i + 25) && v11 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
          v11 = i;
        v11 = i;
      }
      else
      {
        v11 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(
                v12,
                a2);
      }
    }
  }
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    a1,
    &v15,
    v2,
    v5);
  return v10;
}
