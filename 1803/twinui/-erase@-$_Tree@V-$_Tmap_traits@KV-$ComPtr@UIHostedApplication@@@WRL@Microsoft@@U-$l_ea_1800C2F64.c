/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800C2F64
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800C2EC0 (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180058788 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@@Z @ 0x1801132C4 (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@Z @ 0x180208900 (-_Lrotate@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUH.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18020894C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@PEAU32@@Z @ 0x1803DE85C (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$ComPtr@UIHostedApplication@@@WRL@Microso.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::erase(
        __int64 **a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rbp
  __int64 v6; // r11
  __int64 *v7; // rdi
  __int64 v8; // r10
  __int64 i; // rbx
  __int64 v10; // r9
  __int64 *v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  char v14; // cl
  __int64 *v15; // rax
  __int64 v16; // r11
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 *result; // rax

  v5 = a3;
  if ( *(_BYTE *)(a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v6 = a3 + 16;
  v7 = (__int64 *)a3;
  v8 = *(_QWORD *)(a3 + 16);
  if ( *(_BYTE *)(v8 + 25) )
  {
    for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && a3 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
      a3 = i;
  }
  else
  {
    i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(
          *(_QWORD *)(a3 + 16),
          a2);
  }
  if ( *(_BYTE *)(*v7 + 25) )
    goto LABEL_13;
  if ( *(_BYTE *)(v8 + 25) )
  {
    v8 = *v7;
LABEL_13:
    v10 = v7[1];
    if ( !*(_BYTE *)(v8 + 25) )
      *(_QWORD *)(v8 + 8) = v10;
    if ( (__int64 *)(*a1)[1] == v7 )
    {
      (*a1)[1] = v8;
    }
    else if ( *(__int64 **)v10 == v7 )
    {
      *(_QWORD *)v10 = v8;
    }
    else
    {
      *(_QWORD *)(v10 + 16) = v8;
    }
    v11 = *a1;
    if ( (__int64 *)**a1 == v7 )
    {
      if ( *(_BYTE *)(v8 + 25) )
        v12 = v10;
      else
        v12 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(
                v8,
                a2);
      *v11 = v12;
      v11 = *a1;
    }
    if ( (__int64 *)v11[2] == v7 )
    {
      if ( *(_BYTE *)(v8 + 25) )
        v13 = v10;
      else
        v13 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>::_Max(v8);
      v11[2] = v13;
    }
    v14 = *(_BYTE *)(v5 + 24);
    goto LABEL_42;
  }
  v8 = *(_QWORD *)(i + 16);
  if ( (__int64 *)i == v7 )
    goto LABEL_13;
  *(_QWORD *)(*v7 + 8) = i;
  *(_QWORD *)i = *v7;
  if ( i == *(_QWORD *)v6 )
  {
    v10 = i;
  }
  else
  {
    v10 = *(_QWORD *)(i + 8);
    if ( !*(_BYTE *)(v8 + 25) )
      *(_QWORD *)(v8 + 8) = v10;
    *(_QWORD *)v10 = v8;
    *(_QWORD *)(i + 16) = *(_QWORD *)v6;
    *(_QWORD *)(*(_QWORD *)v6 + 8LL) = i;
  }
  if ( (__int64 *)(*a1)[1] == v7 )
  {
    (*a1)[1] = i;
  }
  else
  {
    v15 = (__int64 *)v7[1];
    if ( (__int64 *)*v15 == v7 )
      *v15 = i;
    else
      v15[2] = i;
  }
  *(_QWORD *)(i + 8) = v7[1];
  v14 = *(_BYTE *)(i + 24);
  *(_BYTE *)(i + 24) = *((_BYTE *)v7 + 24);
  *((_BYTE *)v7 + 24) = v14;
LABEL_42:
  if ( v14 == 1 )
  {
    if ( v8 != (*a1)[1] )
    {
      do
      {
        v16 = v10;
        if ( *(_BYTE *)(v8 + 24) != 1 )
          break;
        v17 = *(_QWORD *)v10;
        if ( v8 == *(_QWORD *)v10 )
        {
          v17 = *(_QWORD *)(v10 + 16);
          if ( !*(_BYTE *)(v17 + 24) )
          {
            *(_BYTE *)(v17 + 24) = 1;
            *(_BYTE *)(v10 + 24) = 0;
            std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(a1);
            v17 = *(_QWORD *)(v10 + 16);
          }
          if ( *(_BYTE *)(v17 + 25) )
            goto LABEL_60;
          if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)(v17 + 16) + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)(v17 + 16) + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)v17 + 24LL) = 1;
              *(_BYTE *)(v17 + 24) = 0;
              std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
                a1,
                v17);
              v17 = *(_QWORD *)(v10 + 16);
            }
            *(_BYTE *)(v17 + 24) = *(_BYTE *)(v10 + 24);
            *(_BYTE *)(v10 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(v17 + 16) + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(a1);
            break;
          }
        }
        else
        {
          if ( !*(_BYTE *)(v17 + 24) )
          {
            *(_BYTE *)(v17 + 24) = 1;
            *(_BYTE *)(v10 + 24) = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              a1,
              v10);
            v17 = *(_QWORD *)v10;
          }
          if ( *(_BYTE *)(v17 + 25) )
            goto LABEL_60;
          v18 = *(_QWORD *)(v17 + 16);
          if ( *(_BYTE *)(v18 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v17 + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) == 1 )
            {
              *(_BYTE *)(v18 + 24) = 1;
              *(_BYTE *)(v17 + 24) = 0;
              std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(a1);
              v17 = *(_QWORD *)v10;
            }
            *(_BYTE *)(v17 + 24) = *(_BYTE *)(v10 + 24);
            *(_BYTE *)(v10 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)v17 + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              a1,
              v10);
            break;
          }
        }
        *(_BYTE *)(v17 + 24) = 0;
LABEL_60:
        v8 = v16;
        v10 = *(_QWORD *)(v10 + 8);
      }
      while ( v16 != (*a1)[1] );
    }
    *(_BYTE *)(v8 + 24) = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7 + 5);
  operator delete(v7);
  v19 = a1[1];
  if ( v19 )
    a1[1] = (__int64 *)((char *)v19 - 1);
  result = a2;
  *a2 = i;
  return result;
}
