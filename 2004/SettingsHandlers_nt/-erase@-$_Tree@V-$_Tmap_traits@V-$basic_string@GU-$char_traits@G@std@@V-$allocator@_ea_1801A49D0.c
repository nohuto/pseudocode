/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@@Z @ 0x1801A49D0
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1801A3DEC (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 * Callees:
 *     ??1?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ @ 0x180198F24 (--1-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1802365A8 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

void ****__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
        _QWORD *a1,
        void ****a2,
        void ***a3)
{
  void ***v5; // r11
  void ***v6; // rdx
  void ***v7; // rdi
  void ***i; // rbx
  void **j; // rcx
  void **v10; // r8
  void ***v11; // rcx
  void ***v12; // r9
  void ***v13; // rdx
  void ***v14; // rax
  void ***v15; // rdx
  char v16; // dl
  void **v17; // rax
  bool k; // zf
  void ***v19; // r10
  void **v20; // rdx
  void **v21; // rdx
  void ****v22; // rax
  void *v23; // r9
  __int64 v24; // rax
  void **v25; // rdx
  _QWORD *v26; // rax
  void **v27; // rax
  _BYTE *v28; // r9
  _QWORD *v29; // rax
  void **v30; // rdx
  void ****v31; // rax
  void ***v32; // r9
  void ***v33; // rax
  _QWORD *v34; // rax
  void **v35; // rax
  __int64 v36; // rax
  void ****result; // rax

  v5 = a3;
  if ( *((_BYTE *)a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v6 = a3 + 2;
  v7 = a3;
  i = (void ***)a3[2];
  if ( *((_BYTE *)i + 25) )
  {
    for ( i = (void ***)a3[1]; !*((_BYTE *)i + 25) && a3 == (void ***)i[2]; i = (void ***)i[1] )
      a3 = i;
  }
  else
  {
    for ( j = *i; !*((_BYTE *)j + 25); j = (void **)*j )
      i = (void ***)j;
  }
  v10 = *v6;
  if ( !*((_BYTE *)*v7 + 25) )
  {
    if ( *((_BYTE *)v10 + 25) )
    {
      v10 = *v7;
    }
    else
    {
      v10 = i[2];
      if ( i != v7 )
      {
        (*v7)[1] = i;
        *i = *v7;
        if ( i == (void ***)*v6 )
        {
          v11 = i;
        }
        else
        {
          v11 = (void ***)i[1];
          if ( !*((_BYTE *)v10 + 25) )
            v10[1] = v11;
          *v11 = v10;
          i[2] = *v6;
          (*v6)[1] = i;
        }
        if ( *(void ****)(*a1 + 8LL) == v7 )
        {
          *(_QWORD *)(*a1 + 8LL) = i;
        }
        else
        {
          v17 = v7[1];
          if ( *v17 == v7 )
            *v17 = i;
          else
            v17[2] = i;
        }
        v16 = *((_BYTE *)i + 24);
        i[1] = v7[1];
        *((_BYTE *)i + 24) = *((_BYTE *)v7 + 24);
        *((_BYTE *)v7 + 24) = v16;
        goto LABEL_46;
      }
    }
  }
  v11 = (void ***)v7[1];
  if ( !*((_BYTE *)v10 + 25) )
    v10[1] = v11;
  if ( *(void ****)(*a1 + 8LL) == v7 )
  {
    *(_QWORD *)(*a1 + 8LL) = v10;
  }
  else if ( *v11 == (void **)v7 )
  {
    *v11 = v10;
  }
  else
  {
    v11[2] = v10;
  }
  if ( *(void ****)*a1 == v7 )
  {
    if ( *((_BYTE *)v10 + 25) )
    {
      v12 = v11;
    }
    else
    {
      v13 = (void ***)*v10;
      v12 = (void ***)v10;
      if ( !*((_BYTE *)*v10 + 25) )
      {
        do
        {
          v12 = v13;
          v13 = (void ***)*v13;
        }
        while ( !*((_BYTE *)v13 + 25) );
      }
    }
    *(_QWORD *)*a1 = v12;
  }
  if ( *(void ****)(*a1 + 16LL) == v7 )
  {
    if ( *((_BYTE *)v10 + 25) )
    {
      v14 = v11;
    }
    else
    {
      v15 = (void ***)v10[2];
      v14 = (void ***)v10;
      while ( !*((_BYTE *)v15 + 25) )
      {
        v14 = v15;
        v15 = (void ***)v15[2];
      }
    }
    *(_QWORD *)(*a1 + 16LL) = v14;
  }
  v16 = *((_BYTE *)v5 + 24);
LABEL_46:
  if ( v16 != 1 )
    goto LABEL_113;
  for ( k = v10 == *(void ***)(*a1 + 8LL); !k; k = v19 == *(void ****)(*a1 + 8LL) )
  {
    v19 = v11;
    if ( *((_BYTE *)v10 + 24) != 1 )
      break;
    v20 = *v11;
    if ( v10 == *v11 )
    {
      v20 = v11[2];
      if ( !*((_BYTE *)v20 + 24) )
      {
        *((_BYTE *)v20 + 24) = 1;
        v21 = v11[2];
        *((_BYTE *)v11 + 24) = 0;
        v11[2] = (void **)*v21;
        if ( !*((_BYTE *)*v21 + 25) )
          *((_QWORD *)*v21 + 1) = v11;
        v21[1] = v11[1];
        if ( v11 == *(void ****)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v21;
        }
        else
        {
          v22 = (void ****)v11[1];
          if ( v11 == *v22 )
            *v22 = (void ***)v21;
          else
            v22[2] = (void ***)v21;
        }
        *v21 = v11;
        v11[1] = v21;
        v20 = v11[2];
      }
      if ( !*((_BYTE *)v20 + 25) )
      {
        if ( *((_BYTE *)*v20 + 24) != 1 || *((_BYTE *)v20[2] + 24) != 1 )
        {
          if ( *((_BYTE *)v20[2] + 24) == 1 )
          {
            *((_BYTE *)*v20 + 24) = 1;
            v23 = *v20;
            *((_BYTE *)v20 + 24) = 0;
            *v20 = (void *)*((_QWORD *)v23 + 2);
            v24 = *((_QWORD *)v23 + 2);
            if ( !*(_BYTE *)(v24 + 25) )
              *(_QWORD *)(v24 + 8) = v20;
            *((_QWORD *)v23 + 1) = v20[1];
            if ( v20 == *(void ***)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v23;
            }
            else
            {
              v29 = v20[1];
              if ( v20 == (void **)v29[2] )
                v29[2] = v23;
              else
                *v29 = v23;
            }
            *((_QWORD *)v23 + 2) = v20;
            v20[1] = v23;
            v20 = v11[2];
          }
          *((_BYTE *)v20 + 24) = *((_BYTE *)v11 + 24);
          *((_BYTE *)v11 + 24) = 1;
          *((_BYTE *)v20[2] + 24) = 1;
          v30 = v11[2];
          v11[2] = (void **)*v30;
          if ( !*((_BYTE *)*v30 + 25) )
            *((_QWORD *)*v30 + 1) = v11;
          v30[1] = v11[1];
          if ( v11 == *(void ****)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v30;
          }
          else
          {
            v31 = (void ****)v11[1];
            if ( v11 == *v31 )
              *v31 = (void ***)v30;
            else
              v31[2] = (void ***)v30;
          }
          *v30 = v11;
LABEL_111:
          v11[1] = v30;
          break;
        }
LABEL_80:
        *((_BYTE *)v20 + 24) = 0;
      }
    }
    else
    {
      if ( !*((_BYTE *)v20 + 24) )
      {
        *((_BYTE *)v20 + 24) = 1;
        v25 = *v11;
        *((_BYTE *)v11 + 24) = 0;
        *v11 = (void **)v25[2];
        v26 = v25[2];
        if ( !*((_BYTE *)v26 + 25) )
          v26[1] = v11;
        v25[1] = v11[1];
        if ( v11 == *(void ****)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v25;
        }
        else
        {
          v27 = v11[1];
          if ( v11 == v27[2] )
            v27[2] = v25;
          else
            *v27 = v25;
        }
        v25[2] = v11;
        v11[1] = v25;
        v20 = *v11;
      }
      if ( !*((_BYTE *)v20 + 25) )
      {
        v28 = v20[2];
        if ( v28[24] != 1 || *((_BYTE *)*v20 + 24) != 1 )
        {
          if ( *((_BYTE *)*v20 + 24) == 1 )
          {
            v28[24] = 1;
            v32 = (void ***)v20[2];
            *((_BYTE *)v20 + 24) = 0;
            v20[2] = *v32;
            if ( !*((_BYTE *)*v32 + 25) )
              (*v32)[1] = v20;
            v32[1] = (void **)v20[1];
            if ( v20 == *(void ***)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v32;
            }
            else
            {
              v33 = (void ***)v20[1];
              if ( v20 == *v33 )
                *v33 = (void **)v32;
              else
                v33[2] = (void **)v32;
            }
            *v32 = v20;
            v20[1] = v32;
            v20 = *v11;
          }
          *((_BYTE *)v20 + 24) = *((_BYTE *)v11 + 24);
          *((_BYTE *)v11 + 24) = 1;
          *((_BYTE *)*v20 + 24) = 1;
          v30 = *v11;
          *v11 = (void **)(*v11)[2];
          v34 = v30[2];
          if ( !*((_BYTE *)v34 + 25) )
            v34[1] = v11;
          v30[1] = v11[1];
          if ( v11 == *(void ****)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v30;
          }
          else
          {
            v35 = v11[1];
            if ( v11 == v35[2] )
              v35[2] = v30;
            else
              *v35 = v30;
          }
          v30[2] = v11;
          goto LABEL_111;
        }
        goto LABEL_80;
      }
    }
    v10 = (void **)v11;
    v11 = (void ***)v11[1];
  }
  *((_BYTE *)v10 + 24) = 1;
LABEL_113:
  std::vector<Windows::Data::Input::RadialControllerTool>::~vector<Windows::Data::Input::RadialControllerTool>((__int64)(v7 + 8));
  if ( (unsigned __int64)v7[7] >= 8 )
    operator delete(v7[4]);
  v7[7] = (void **)7;
  v7[6] = 0LL;
  *((_WORD *)v7 + 16) = 0;
  operator delete(v7);
  v36 = a1[1];
  if ( v36 )
    a1[1] = v36 - 1;
  result = a2;
  *a2 = i;
  return result;
}
