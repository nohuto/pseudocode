/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180361900
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180063DB4 (-erase@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmar_ea_180063DB4.c)
 *     ?UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18036175C (-UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800B0FE4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@Z @ 0x18013A500 (-_Lrotate@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUH.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18013A570 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@@Z @ 0x18013A900 (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180197BC4 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 **__fastcall std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::erase(
        _QWORD *a1,
        __int64 **a2,
        __int64 *a3)
{
  __int64 *v5; // rdi
  __int64 *v6; // rsi
  __int64 *v7; // r11
  __int64 v8; // rcx
  __int64 *i; // rbx
  __int64 v10; // r10
  __int64 v11; // r9
  _QWORD *v12; // r8
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  char v17; // cl
  __int64 **v18; // rax
  __int64 v19; // r11
  _BYTE *v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rax

  v5 = a3;
  if ( *((_BYTE *)a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v6 = a3;
  v7 = a3 + 2;
  v8 = a3[2];
  if ( *(_BYTE *)(v8 + 25) )
  {
    for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      a3 = i;
  }
  else
  {
    i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v8);
  }
  if ( *(_BYTE *)(*v6 + 25) )
  {
    v10 = *v7;
LABEL_14:
    v11 = v6[1];
    if ( !*(_BYTE *)(v10 + 25) )
      *(_QWORD *)(v10 + 8) = v11;
    if ( *(__int64 **)(*a1 + 8LL) == v6 )
    {
      *(_QWORD *)(*a1 + 8LL) = v10;
    }
    else if ( *(__int64 **)v11 == v6 )
    {
      *(_QWORD *)v11 = v10;
    }
    else
    {
      *(_QWORD *)(v11 + 16) = v10;
    }
    v12 = (_QWORD *)*a1;
    v13 = (_QWORD *)*a1;
    if ( *(__int64 **)*a1 == v6 )
    {
      if ( *(_BYTE *)(v10 + 25) )
        v14 = (_QWORD *)v11;
      else
        v14 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v10);
      *v12 = v14;
      v12 = (_QWORD *)*a1;
      v13 = (_QWORD *)*a1;
    }
    if ( (__int64 *)v13[2] == v6 )
    {
      if ( *(_BYTE *)(v10 + 25) )
      {
        v15 = v11;
      }
      else
      {
        v15 = v10;
        v16 = *(_QWORD *)(v10 + 16);
        if ( !*(_BYTE *)(v16 + 25) )
        {
          do
          {
            v15 = v16;
            v16 = *(_QWORD *)(v16 + 16);
          }
          while ( !*(_BYTE *)(v16 + 25) );
          v13 = v12;
        }
      }
      v13[2] = v15;
    }
    v17 = *((_BYTE *)v5 + 24);
    goto LABEL_45;
  }
  if ( *(_BYTE *)(*v7 + 25) )
  {
    v10 = *v6;
    goto LABEL_14;
  }
  v10 = i[2];
  if ( i == v6 )
    goto LABEL_14;
  *(_QWORD *)(*v6 + 8) = i;
  *i = *v6;
  if ( i == (__int64 *)*v7 )
  {
    v11 = (__int64)i;
  }
  else
  {
    v11 = i[1];
    if ( !*(_BYTE *)(v10 + 25) )
      *(_QWORD *)(v10 + 8) = v11;
    *(_QWORD *)v11 = v10;
    i[2] = *v7;
    *(_QWORD *)(*v7 + 8) = i;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = i;
  }
  else
  {
    v18 = (__int64 **)v6[1];
    if ( *v18 == v6 )
      *v18 = i;
    else
      v18[2] = i;
  }
  i[1] = v6[1];
  v17 = *((_BYTE *)i + 24);
  *((_BYTE *)i + 24) = *((_BYTE *)v6 + 24);
  *((_BYTE *)v6 + 24) = v17;
LABEL_45:
  if ( v17 == 1 )
  {
    if ( v10 != *(_QWORD *)(*a1 + 8LL) )
    {
      do
      {
        v19 = v11;
        if ( *(_BYTE *)(v10 + 24) != 1 )
          break;
        v20 = *(_BYTE **)v11;
        if ( v10 == *(_QWORD *)v11 )
        {
          v20 = *(_BYTE **)(v11 + 16);
          if ( !v20[24] )
          {
            v20[24] = 1;
            *(_BYTE *)(v11 + 24) = 0;
            std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
              (__int64)a1,
              v11);
            v20 = *(_BYTE **)(v11 + 16);
          }
          if ( v20[25] )
            goto LABEL_63;
          if ( *(_BYTE *)(*(_QWORD *)v20 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v20 + 2) + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*((_QWORD *)v20 + 2) + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)v20 + 24LL) = 1;
              v20[24] = 0;
              std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
                (__int64)a1,
                v20);
              v20 = *(_BYTE **)(v11 + 16);
            }
            v20[24] = *(_BYTE *)(v11 + 24);
            *(_BYTE *)(v11 + 24) = 1;
            *(_BYTE *)(*((_QWORD *)v20 + 2) + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
              (__int64)a1,
              v11);
            break;
          }
        }
        else
        {
          if ( !v20[24] )
          {
            v20[24] = 1;
            *(_BYTE *)(v11 + 24) = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              (__int64)a1,
              (_QWORD *)v11);
            v20 = *(_BYTE **)v11;
          }
          if ( v20[25] )
            goto LABEL_63;
          v21 = *((_QWORD *)v20 + 2);
          if ( *(_BYTE *)(v21 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v20 + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v20 + 24LL) == 1 )
            {
              *(_BYTE *)(v21 + 24) = 1;
              v20[24] = 0;
              std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
                (__int64)a1,
                (__int64)v20);
              v20 = *(_BYTE **)v11;
            }
            v20[24] = *(_BYTE *)(v11 + 24);
            *(_BYTE *)(v11 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)v20 + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              (__int64)a1,
              (_QWORD *)v11);
            break;
          }
        }
        v20[24] = 0;
LABEL_63:
        v11 = *(_QWORD *)(v11 + 8);
        v10 = v19;
      }
      while ( v19 != *(_QWORD *)(*a1 + 8LL) );
    }
    *(_BYTE *)(v10 + 24) = 1;
  }
  v22 = (_QWORD *)v6[5];
  if ( v22 )
  {
    SmartCookie::Unregister((SmartCookie *)v6[5]);
    v23 = v22[14];
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
    operator delete(v22);
  }
  operator delete(v6);
  v24 = a1[1];
  if ( v24 )
    a1[1] = v24 - 1;
  *a2 = i;
  return a2;
}
