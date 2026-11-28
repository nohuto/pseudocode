/*
 * XREFs of ?_Extract@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@2@@Z @ 0x180034D2C
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@2@@Z @ 0x18003690C (-erase@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2_ea_18003690C.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180036DBC (-erase@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@s_ea_180036DBC.c)
 * Callees:
 *     ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEAAAEAV01@XZ @ 0x1800328E4 (--E-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@@Z @ 0x1800356C8 (-_Lrotate@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@std@.c)
 *     ?_Max@?$_Tree_comp_alloc@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@PEAU32@@Z @ 0x1800357EC (-_Max@-$_Tree_comp_alloc@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0.c)
 *     ?_Min@?$_Tree_comp_alloc@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@PEAU32@@Z @ 0x180035830 (-_Min@-$_Tree_comp_alloc@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@@Z @ 0x1800358B0 (-_Rrotate@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$les.c)
 *     ??$swap@DX@std@@YAXAEAD0@Z @ 0x18004B8A4 (--$swap@DX@std@@YAXAEAD0@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Extract(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // [rsp+20h] [rbp-1A8h]
  __int64 v4; // [rsp+20h] [rbp-1A8h]
  __int64 v5; // [rsp+20h] [rbp-1A8h]
  _QWORD *v6; // [rsp+28h] [rbp-1A0h]
  _QWORD *v7; // [rsp+30h] [rbp-198h]
  __int64 v9; // [rsp+48h] [rbp-180h]
  __int64 v10; // [rsp+50h] [rbp-178h]
  _QWORD *v12; // [rsp+1D8h] [rbp+10h] BYREF

  v12 = a2;
  std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator++((__int64)&v12);
  v3 = a2;
  if ( *(_BYTE *)(*a2 + 25LL) )
  {
    v7 = (_QWORD *)a2[2];
  }
  else if ( *(_BYTE *)(a2[2] + 25LL) )
  {
    v7 = (_QWORD *)*a2;
  }
  else
  {
    v3 = v12;
    v7 = (_QWORD *)v12[2];
  }
  if ( v3 == a2 )
  {
    v6 = (_QWORD *)a2[1];
    if ( !*((_BYTE *)v7 + 25) )
      v7[1] = v6;
    if ( *(_QWORD **)(*a1 + 8LL) == a2 )
    {
      *(_QWORD *)(*a1 + 8LL) = v7;
    }
    else if ( (_QWORD *)*v6 == a2 )
    {
      *v6 = v7;
    }
    else
    {
      v6[2] = v7;
    }
    if ( *(_QWORD **)*a1 == a2 )
    {
      if ( *((_BYTE *)v7 + 25) )
        v9 = (__int64)v6;
      else
        v9 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Min(v7);
      *(_QWORD *)*a1 = v9;
    }
    if ( *(_QWORD **)(*a1 + 16LL) == a2 )
    {
      if ( *((_BYTE *)v7 + 25) )
        v10 = (__int64)v6;
      else
        v10 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Max(v7);
      *(_QWORD *)(*a1 + 16LL) = v10;
    }
  }
  else
  {
    *(_QWORD *)(*a2 + 8LL) = v3;
    *v3 = *a2;
    if ( v3 == (_QWORD *)a2[2] )
    {
      v6 = v3;
    }
    else
    {
      v6 = (_QWORD *)v3[1];
      if ( !*((_BYTE *)v7 + 25) )
        v7[1] = v6;
      *v6 = v7;
      v3[2] = a2[2];
      *(_QWORD *)(a2[2] + 8LL) = v3;
    }
    if ( *(_QWORD **)(*a1 + 8LL) == a2 )
    {
      *(_QWORD *)(*a1 + 8LL) = v3;
    }
    else if ( *(_QWORD **)a2[1] == a2 )
    {
      *(_QWORD *)a2[1] = v3;
    }
    else
    {
      *(_QWORD *)(a2[1] + 16LL) = v3;
    }
    v3[1] = a2[1];
    std::swap<char,void>(v3 + 3, a2 + 3);
  }
  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    while ( v7 != *(_QWORD **)(*a1 + 8LL) && *((_BYTE *)v7 + 24) == 1 )
    {
      if ( v7 == (_QWORD *)*v6 )
      {
        v4 = v6[2];
        if ( !*(_BYTE *)(v4 + 24) )
        {
          *(_BYTE *)(v4 + 24) = 1;
          *((_BYTE *)v6 + 24) = 0;
          std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Lrotate(
            a1,
            v6);
          v4 = v6[2];
        }
        if ( *(_BYTE *)(v4 + 25) )
        {
          v7 = v6;
        }
        else
        {
          if ( *(_BYTE *)(*(_QWORD *)v4 + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)(v4 + 16) + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)(v4 + 16) + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)v4 + 24LL) = 1;
              *(_BYTE *)(v4 + 24) = 0;
              std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::_Rrotate(
                a1,
                v4);
              v4 = v6[2];
            }
            *(_BYTE *)(v4 + 24) = *((_BYTE *)v6 + 24);
            *((_BYTE *)v6 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(v4 + 16) + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Lrotate(
              a1,
              v6);
            break;
          }
          *(_BYTE *)(v4 + 24) = 0;
          v7 = v6;
        }
      }
      else
      {
        v5 = *v6;
        if ( !*(_BYTE *)(*v6 + 24LL) )
        {
          *(_BYTE *)(v5 + 24) = 1;
          *((_BYTE *)v6 + 24) = 0;
          std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::_Rrotate(
            a1,
            v6);
          v5 = *v6;
        }
        if ( *(_BYTE *)(v5 + 25) )
        {
          v7 = v6;
        }
        else
        {
          if ( *(_BYTE *)(*(_QWORD *)(v5 + 16) + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)v5 + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v5 + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)(v5 + 16) + 24LL) = 1;
              *(_BYTE *)(v5 + 24) = 0;
              std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Lrotate(
                a1,
                v5);
              v5 = *v6;
            }
            *(_BYTE *)(v5 + 24) = *((_BYTE *)v6 + 24);
            *((_BYTE *)v6 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)v5 + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::_Rrotate(
              a1,
              v6);
            break;
          }
          *(_BYTE *)(v5 + 24) = 0;
          v7 = v6;
        }
      }
      v6 = (_QWORD *)v7[1];
    }
    *((_BYTE *)v7 + 24) = 1;
  }
  if ( a1[1] )
    --a1[1];
  return a2;
}
