/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180034C58
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180030850 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180031D70 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180113560 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shar_ea_180113560.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180058788 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@@Z @ 0x1801132C4 (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@Z @ 0x180208900 (-_Lrotate@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUH.c)
 */

// Hidden C++ exception states: #wind=2
__int64 **__fastcall std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
        __int64 **a1,
        __int64 **a2,
        __int64 *a3)
{
  __int64 *v5; // r11
  __int64 *v6; // rdi
  __int64 *v7; // rdx
  __int64 *i; // rbx
  __int64 **v9; // r10
  __int64 *v10; // r9
  __int64 **v11; // rcx
  __int64 **v12; // rax
  char v13; // cl
  std::_Ref_count_base *v14; // rcx
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 *v18; // rcx
  __int64 *j; // rdx
  __int64 *k; // rcx
  __int64 **v21; // rax
  __int64 **v22; // r11
  __int64 v23; // rcx

  v5 = a3;
  if ( *((_BYTE *)a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v6 = a3;
  v7 = a3 + 2;
  i = (__int64 *)a3[2];
  if ( *((_BYTE *)i + 25) )
  {
    for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      a3 = i;
  }
  else
  {
    v18 = (__int64 *)*i;
    if ( !*(_BYTE *)(*i + 25) )
    {
      do
      {
        i = v18;
        v18 = (__int64 *)*v18;
      }
      while ( !*((_BYTE *)v18 + 25) );
    }
  }
  v9 = (__int64 **)*v7;
  if ( *(_BYTE *)(*v6 + 25) )
    goto LABEL_6;
  if ( *((_BYTE *)v9 + 25) )
  {
    v9 = (__int64 **)*v6;
LABEL_6:
    v10 = (__int64 *)v6[1];
    if ( !*((_BYTE *)v9 + 25) )
      v9[1] = v10;
    if ( (__int64 *)(*a1)[1] == v6 )
    {
      (*a1)[1] = (__int64)v9;
    }
    else if ( (__int64 *)*v10 == v6 )
    {
      *v10 = (__int64)v9;
    }
    else
    {
      v10[2] = (__int64)v9;
    }
    a3 = *a1;
    if ( (__int64 *)**a1 == v6 )
    {
      if ( *((_BYTE *)v9 + 25) )
      {
        v11 = (__int64 **)v10;
      }
      else
      {
        v11 = v9;
        for ( j = *v9; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v11 = (__int64 **)j;
      }
      *a3 = (__int64)v11;
    }
    v7 = *a1;
    if ( (__int64 *)(*a1)[2] == v6 )
    {
      if ( *((_BYTE *)v9 + 25) )
      {
        v12 = (__int64 **)v10;
      }
      else
      {
        v12 = v9;
        for ( k = v9[2]; !*((_BYTE *)k + 25); k = (__int64 *)k[2] )
          v12 = (__int64 **)k;
      }
      v7[2] = (__int64)v12;
    }
    v13 = *((_BYTE *)v5 + 24);
    goto LABEL_19;
  }
  v9 = (__int64 **)i[2];
  if ( i == v6 )
    goto LABEL_6;
  *(_QWORD *)(*v6 + 8) = i;
  *i = *v6;
  if ( i == (__int64 *)*v7 )
  {
    v10 = i;
  }
  else
  {
    v10 = (__int64 *)i[1];
    if ( !*((_BYTE *)v9 + 25) )
      v9[1] = v10;
    *v10 = (__int64)v9;
    i[2] = *v7;
    *(_QWORD *)(*v7 + 8) = i;
  }
  if ( (__int64 *)(*a1)[1] == v6 )
  {
    (*a1)[1] = (__int64)i;
  }
  else
  {
    v21 = (__int64 **)v6[1];
    if ( *v21 == v6 )
      *v21 = i;
    else
      v21[2] = i;
  }
  i[1] = v6[1];
  v13 = *((_BYTE *)i + 24);
  *((_BYTE *)i + 24) = *((_BYTE *)v6 + 24);
  *((_BYTE *)v6 + 24) = v13;
LABEL_19:
  if ( v13 != 1 )
    goto LABEL_22;
  if ( v9 != (__int64 **)(*a1)[1] )
  {
    do
    {
      v22 = (__int64 **)v10;
      if ( *((_BYTE *)v9 + 24) != 1 )
        break;
      v7 = (__int64 *)*v10;
      if ( v9 == (__int64 **)*v10 )
      {
        v7 = (__int64 *)v10[2];
        if ( !*((_BYTE *)v7 + 24) )
        {
          *((_BYTE *)v7 + 24) = 1;
          *((_BYTE *)v10 + 24) = 0;
          std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(a1);
          v7 = (__int64 *)v10[2];
        }
        if ( *((_BYTE *)v7 + 25) )
          goto LABEL_77;
        if ( *(_BYTE *)(*v7 + 24) != 1 || *(_BYTE *)(v7[2] + 24) != 1 )
        {
          if ( *(_BYTE *)(v7[2] + 24) == 1 )
          {
            *(_BYTE *)(*v7 + 24) = 1;
            *((_BYTE *)v7 + 24) = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              a1,
              v7);
            v7 = (__int64 *)v10[2];
          }
          *((_BYTE *)v7 + 24) = *((_BYTE *)v10 + 24);
          *((_BYTE *)v10 + 24) = 1;
          *(_BYTE *)(v7[2] + 24) = 1;
          std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(a1);
          break;
        }
      }
      else
      {
        if ( !*((_BYTE *)v7 + 24) )
        {
          *((_BYTE *)v7 + 24) = 1;
          *((_BYTE *)v10 + 24) = 0;
          std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
            a1,
            v10);
          v7 = (__int64 *)*v10;
        }
        if ( *((_BYTE *)v7 + 25) )
          goto LABEL_77;
        v23 = v7[2];
        if ( *(_BYTE *)(v23 + 24) != 1 || *(_BYTE *)(*v7 + 24) != 1 )
        {
          if ( *(_BYTE *)(*v7 + 24) == 1 )
          {
            *(_BYTE *)(v23 + 24) = 1;
            *((_BYTE *)v7 + 24) = 0;
            std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(a1);
            v7 = (__int64 *)*v10;
          }
          *((_BYTE *)v7 + 24) = *((_BYTE *)v10 + 24);
          *((_BYTE *)v10 + 24) = 1;
          *(_BYTE *)(*v7 + 24) = 1;
          std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
            a1,
            v10);
          break;
        }
      }
      *((_BYTE *)v7 + 24) = 0;
LABEL_77:
      v10 = (__int64 *)v10[1];
      v9 = v22;
    }
    while ( v22 != (__int64 **)(*a1)[1] );
  }
  *((_BYTE *)v9 + 24) = 1;
LABEL_22:
  v14 = (std::_Ref_count_base *)v6[6];
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  v15 = v6[4];
  if ( v15 )
  {
    v6[4] = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64))(*(_QWORD *)v15 + 16LL))(
      v15,
      v7,
      a3,
      v10,
      -2LL);
  }
  operator delete(v6);
  v16 = a1[1];
  if ( v16 )
    a1[1] = (__int64 *)((char *)v16 - 1);
  *a2 = i;
  return a2;
}
