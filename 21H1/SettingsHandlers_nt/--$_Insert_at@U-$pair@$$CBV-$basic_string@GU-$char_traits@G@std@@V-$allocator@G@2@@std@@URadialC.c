/*
 * XREFs of ??$_Insert_at@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@1@$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@1@U_Nil@1@@Z @ 0x1801B2C6C
 * Callers:
 *     ??$_Insert_nohint@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@1@U_Nil@1@@Z @ 0x1801B2978 (--$_Insert_nohint@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URad.c)
 * Callees:
 *     ??$_Buynode@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@1@$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@1@@Z @ 0x1801A9A0C (--$_Buynode@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialCon.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180234CFC (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void ***__fastcall std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Insert_at<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>,std::_Nil>(
        _QWORD *a1,
        void ***a2,
        char a3,
        void ***a4,
        __int64 a5)
{
  void **v9; // rax
  void **v10; // r9
  _BYTE *v11; // rax
  void **v12; // rdx
  void ***v13; // r10
  void ***v14; // rcx
  void ***v15; // r11
  __int64 *v16; // r8
  _QWORD *v17; // rax
  void **v18; // r8
  void ***v19; // rax
  _QWORD *v20; // rcx
  _QWORD *v21; // r8
  __int64 v22; // rax
  _QWORD *v23; // rax
  void **v24; // rax
  _QWORD *v25; // rax
  void **v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // rcx
  void ***result; // rax

  if ( a1[1] >= 0x199999999999998uLL )
    std::_Xlength_error("map/set<T> too long");
  v9 = std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Buynode<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>(
         a1,
         a5);
  ++a1[1];
  v10 = v9;
  v9[1] = a4;
  if ( a4 == (void ***)*a1 )
  {
    *(_QWORD *)(*a1 + 8LL) = v9;
    *(_QWORD *)*a1 = v9;
    *(_QWORD *)(*a1 + 16LL) = v9;
  }
  else if ( a3 )
  {
    *a4 = v9;
    if ( a4 == *(void ****)*a1 )
      *(_QWORD *)*a1 = v9;
  }
  else
  {
    a4[2] = v9;
    if ( a4 == *(void ****)(*a1 + 16LL) )
      *(_QWORD *)(*a1 + 16LL) = v9;
  }
  v11 = v9[1];
  v12 = v10;
  while ( !v11[24] )
  {
    v13 = (void ***)(v12 + 1);
    v14 = (void ***)v12[1];
    v15 = v14 + 1;
    v16 = (__int64 *)v14[1];
    v17 = (_QWORD *)*v16;
    if ( v14 == (void ***)*v16 )
    {
      v17 = (_QWORD *)v16[2];
      if ( !*((_BYTE *)v17 + 24) )
        goto LABEL_31;
      v18 = v14[2];
      if ( v12 == v18 )
      {
        v12 = (void **)v12[1];
        v14[2] = (void **)*v18;
        if ( !*((_BYTE *)*v18 + 25) )
          *((_QWORD *)*v18 + 1) = v14;
        v18[1] = *v15;
        if ( v14 == *(void ****)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v18;
        }
        else
        {
          v19 = (void ***)*v15;
          if ( v14 == **v15 )
            *v19 = v18;
          else
            v19[2] = v18;
        }
        *v18 = v14;
        v13 = v14 + 1;
        *v15 = v18;
      }
      else
      {
        v18 = (void **)v12[1];
      }
      *((_BYTE *)v18 + 24) = 1;
      *((_BYTE *)(*v13)[1] + 24) = 0;
      v20 = (*v13)[1];
      v21 = (_QWORD *)*v20;
      *v20 = *(_QWORD *)(*v20 + 16LL);
      v22 = v21[2];
      if ( !*(_BYTE *)(v22 + 25) )
        *(_QWORD *)(v22 + 8) = v20;
      v21[1] = v20[1];
      if ( v20 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v21;
      }
      else
      {
        v23 = (_QWORD *)v20[1];
        if ( v20 == (_QWORD *)v23[2] )
          v23[2] = v21;
        else
          *v23 = v21;
      }
      v21[2] = v20;
    }
    else
    {
      if ( !*((_BYTE *)v17 + 24) )
      {
LABEL_31:
        *((_BYTE *)v14 + 24) = 1;
        *((_BYTE *)v17 + 24) = 1;
        *((_BYTE *)(*v13)[1] + 24) = 0;
        v12 = (void **)(*v13)[1];
        goto LABEL_50;
      }
      v24 = *v14;
      if ( v12 == *v14 )
      {
        v12 = (void **)v12[1];
        v14 = (void ***)*v14;
        *v12 = v24[2];
        v25 = v24[2];
        if ( !*((_BYTE *)v25 + 25) )
          v25[1] = v12;
        v14[1] = *v15;
        if ( v12 == *(void ***)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v14;
        }
        else
        {
          v26 = *v15;
          if ( v12 == (*v15)[2] )
            v26[2] = v14;
          else
            *v26 = v14;
        }
        v14[2] = v12;
        v13 = v15;
        *v15 = (void **)v14;
      }
      *((_BYTE *)v14 + 24) = 1;
      *((_BYTE *)(*v13)[1] + 24) = 0;
      v20 = (*v13)[1];
      v21 = (_QWORD *)v20[2];
      v20[2] = *v21;
      if ( !*(_BYTE *)(*v21 + 25LL) )
        *(_QWORD *)(*v21 + 8LL) = v20;
      v21[1] = v20[1];
      if ( v20 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v21;
      }
      else
      {
        v27 = (_QWORD *)v20[1];
        if ( v20 == (_QWORD *)*v27 )
          *v27 = v21;
        else
          v27[2] = v21;
      }
      *v21 = v20;
    }
    v20[1] = v21;
LABEL_50:
    v11 = v12[1];
  }
  v28 = *(_QWORD *)(*a1 + 8LL);
  result = a2;
  *a2 = v10;
  *(_BYTE *)(v28 + 24) = 1;
  return result;
}
