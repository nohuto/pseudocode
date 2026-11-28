/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@@Z @ 0x1801F05AC
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1801ED6B8 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x1801EDD2C (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180234D28 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

__int64 ****__fastcall std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::erase(
        _QWORD *a1,
        __int64 ****a2,
        __int64 ***a3)
{
  __int64 ***v5; // r11
  __int64 ***v6; // rdx
  __int64 ***v7; // rdi
  __int64 ***i; // rbx
  __int64 **j; // rcx
  __int64 **v10; // r8
  __int64 *v11; // rcx
  _QWORD *k; // r9
  __int64 *v13; // rdx
  __int64 **v14; // rax
  __int64 *v15; // rdx
  char v16; // dl
  void **v17; // rax
  bool m; // zf
  __int64 *v19; // r10
  __int64 *v20; // rdx
  __int64 **v21; // rdx
  __int64 **v22; // rax
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 *v25; // rdx
  __int64 v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // r9
  _QWORD *v29; // rax
  __int64 *v30; // rdx
  __int64 **v31; // rax
  __int64 *v32; // r9
  __int64 **v33; // rax
  __int64 v34; // rax
  __int64 **v35; // rax
  __int64 **v36; // rcx
  __int64 v37; // rax
  __int64 ****result; // rax

  v5 = a3;
  if ( *((_BYTE *)a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v6 = a3 + 2;
  v7 = a3;
  i = (__int64 ***)a3[2];
  if ( *((_BYTE *)i + 25) )
  {
    for ( i = (__int64 ***)a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 ***)i[2]; i = (__int64 ***)i[1] )
      a3 = i;
  }
  else
  {
    for ( j = *i; !*((_BYTE *)j + 25); j = (__int64 **)*j )
      i = (__int64 ***)j;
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
        (*v7)[1] = (__int64 *)i;
        *i = *v7;
        if ( i == (__int64 ***)*v6 )
        {
          v11 = (__int64 *)i;
        }
        else
        {
          v11 = (__int64 *)i[1];
          if ( !*((_BYTE *)v10 + 25) )
            v10[1] = v11;
          *v11 = (__int64)v10;
          i[2] = *v6;
          (*v6)[1] = (__int64 *)i;
        }
        if ( *(__int64 ****)(*a1 + 8LL) == v7 )
        {
          *(_QWORD *)(*a1 + 8LL) = i;
        }
        else
        {
          v17 = (void **)v7[1];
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
  v11 = (__int64 *)v7[1];
  if ( !*((_BYTE *)v10 + 25) )
    v10[1] = v11;
  if ( *(__int64 ****)(*a1 + 8LL) == v7 )
  {
    *(_QWORD *)(*a1 + 8LL) = v10;
  }
  else if ( (__int64 ***)*v11 == v7 )
  {
    *v11 = (__int64)v10;
  }
  else
  {
    v11[2] = (__int64)v10;
  }
  if ( *(__int64 ****)*a1 == v7 )
  {
    if ( *((_BYTE *)v10 + 25) )
    {
      k = v11;
    }
    else
    {
      v13 = *v10;
      for ( k = v10; !*((_BYTE *)v13 + 25); v13 = (__int64 *)*v13 )
        k = v13;
    }
    *(_QWORD *)*a1 = k;
  }
  if ( *(__int64 ****)(*a1 + 16LL) == v7 )
  {
    if ( *((_BYTE *)v10 + 25) )
    {
      v14 = (__int64 **)v11;
    }
    else
    {
      v15 = v10[2];
      v14 = v10;
      while ( !*((_BYTE *)v15 + 25) )
      {
        v14 = (__int64 **)v15;
        v15 = (__int64 *)v15[2];
      }
    }
    *(_QWORD *)(*a1 + 16LL) = v14;
  }
  v16 = *((_BYTE *)v5 + 24);
LABEL_46:
  if ( v16 != 1 )
    goto LABEL_113;
  for ( m = v10 == *(__int64 ***)(*a1 + 8LL); !m; m = v19 == *(__int64 **)(*a1 + 8LL) )
  {
    v19 = v11;
    if ( *((_BYTE *)v10 + 24) != 1 )
      break;
    v20 = (__int64 *)*v11;
    if ( v10 == (__int64 **)*v11 )
    {
      v20 = (__int64 *)v11[2];
      if ( !*((_BYTE *)v20 + 24) )
      {
        *((_BYTE *)v20 + 24) = 1;
        v21 = (__int64 **)v11[2];
        *((_BYTE *)v11 + 24) = 0;
        v11[2] = (__int64)*v21;
        if ( !*((_BYTE *)*v21 + 25) )
          (*v21)[1] = (__int64)v11;
        v21[1] = (__int64 *)v11[1];
        if ( v11 == *(__int64 **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v21;
        }
        else
        {
          v22 = (__int64 **)v11[1];
          if ( v11 == *v22 )
            *v22 = (__int64 *)v21;
          else
            v22[2] = (__int64 *)v21;
        }
        *v21 = v11;
        v11[1] = (__int64)v21;
        v20 = (__int64 *)v11[2];
      }
      if ( !*((_BYTE *)v20 + 25) )
      {
        if ( *(_BYTE *)(*v20 + 24) != 1 || *(_BYTE *)(v20[2] + 24) != 1 )
        {
          if ( *(_BYTE *)(v20[2] + 24) == 1 )
          {
            *(_BYTE *)(*v20 + 24) = 1;
            v23 = *v20;
            *((_BYTE *)v20 + 24) = 0;
            *v20 = *(_QWORD *)(v23 + 16);
            v24 = *(_QWORD *)(v23 + 16);
            if ( !*(_BYTE *)(v24 + 25) )
              *(_QWORD *)(v24 + 8) = v20;
            *(_QWORD *)(v23 + 8) = v20[1];
            if ( v20 == *(__int64 **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v23;
            }
            else
            {
              v29 = (_QWORD *)v20[1];
              if ( v20 == (__int64 *)v29[2] )
                v29[2] = v23;
              else
                *v29 = v23;
            }
            *(_QWORD *)(v23 + 16) = v20;
            v20[1] = v23;
            v20 = (__int64 *)v11[2];
          }
          *((_BYTE *)v20 + 24) = *((_BYTE *)v11 + 24);
          *((_BYTE *)v11 + 24) = 1;
          *(_BYTE *)(v20[2] + 24) = 1;
          v30 = (__int64 *)v11[2];
          v11[2] = *v30;
          if ( !*(_BYTE *)(*v30 + 25) )
            *(_QWORD *)(*v30 + 8) = v11;
          v30[1] = v11[1];
          if ( v11 == *(__int64 **)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v30;
          }
          else
          {
            v31 = (__int64 **)v11[1];
            if ( v11 == *v31 )
              *v31 = v30;
            else
              v31[2] = v30;
          }
          *v30 = (__int64)v11;
LABEL_111:
          v11[1] = (__int64)v30;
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
        v25 = (__int64 *)*v11;
        *((_BYTE *)v11 + 24) = 0;
        *v11 = v25[2];
        v26 = v25[2];
        if ( !*(_BYTE *)(v26 + 25) )
          *(_QWORD *)(v26 + 8) = v11;
        v25[1] = v11[1];
        if ( v11 == *(__int64 **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v25;
        }
        else
        {
          v27 = (_QWORD *)v11[1];
          if ( v11 == (__int64 *)v27[2] )
            v27[2] = v25;
          else
            *v27 = v25;
        }
        v25[2] = (__int64)v11;
        v11[1] = (__int64)v25;
        v20 = (__int64 *)*v11;
      }
      if ( !*((_BYTE *)v20 + 25) )
      {
        v28 = v20[2];
        if ( *(_BYTE *)(v28 + 24) != 1 || *(_BYTE *)(*v20 + 24) != 1 )
        {
          if ( *(_BYTE *)(*v20 + 24) == 1 )
          {
            *(_BYTE *)(v28 + 24) = 1;
            v32 = (__int64 *)v20[2];
            *((_BYTE *)v20 + 24) = 0;
            v20[2] = *v32;
            if ( !*(_BYTE *)(*v32 + 25) )
              *(_QWORD *)(*v32 + 8) = v20;
            v32[1] = v20[1];
            if ( v20 == *(__int64 **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v32;
            }
            else
            {
              v33 = (__int64 **)v20[1];
              if ( v20 == *v33 )
                *v33 = v32;
              else
                v33[2] = v32;
            }
            *v32 = (__int64)v20;
            v20[1] = (__int64)v32;
            v20 = (__int64 *)*v11;
          }
          *((_BYTE *)v20 + 24) = *((_BYTE *)v11 + 24);
          *((_BYTE *)v11 + 24) = 1;
          *(_BYTE *)(*v20 + 24) = 1;
          v30 = (__int64 *)*v11;
          *v11 = *(_QWORD *)(*v11 + 16);
          v34 = v30[2];
          if ( !*(_BYTE *)(v34 + 25) )
            *(_QWORD *)(v34 + 8) = v11;
          v30[1] = v11[1];
          if ( v11 == *(__int64 **)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v30;
          }
          else
          {
            v35 = (__int64 **)v11[1];
            if ( v11 == v35[2] )
              v35[2] = v30;
            else
              *v35 = v30;
          }
          v30[2] = (__int64)v11;
          goto LABEL_111;
        }
        goto LABEL_80;
      }
    }
    v10 = (__int64 **)v11;
    v11 = (__int64 *)v11[1];
  }
  *((_BYTE *)v10 + 24) = 1;
LABEL_113:
  v36 = v7[8];
  if ( v36 )
  {
    CoTaskMemFree(v36);
    v7[8] = 0LL;
  }
  v7[9] = 0LL;
  v7[10] = 0LL;
  operator delete(v7);
  v37 = a1[1];
  if ( v37 )
    a1[1] = v37 - 1;
  result = a2;
  *a2 = i;
  return result;
}
