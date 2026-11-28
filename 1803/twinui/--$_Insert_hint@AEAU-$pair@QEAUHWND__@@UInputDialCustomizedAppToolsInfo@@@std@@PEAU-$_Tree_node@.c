/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@@Z @ 0x1801FD244
 * Callers:
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x18020115C (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@1@Z @ 0x1801FCAB0 (--$_Insert_at@AEAU-$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU-$_Tree_node@U-.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@@Z @ 0x1801FD9B8 (--$_Insert_nohint@AEAU-$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU-$_Tree_nod.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18020144C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInpu.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 *__fastcall std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_hint<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int64 *a4,
        __int64 a5)
{
  _QWORD *v6; // r10
  _QWORD *v9; // r11
  _QWORD *v11; // r9
  unsigned __int64 v12; // rsi
  __int64 v13; // rax
  _QWORD *v14; // r9
  __int64 i; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // r10
  _QWORD *v19; // r11
  int v20; // [rsp+20h] [rbp-38h]
  char v21; // [rsp+38h] [rbp-20h] BYREF
  _QWORD *v22; // [rsp+60h] [rbp+8h] BYREF

  v6 = (_QWORD *)a3;
  v22 = 0LL;
  v9 = (_QWORD *)*a1;
  if ( !a1[1] )
  {
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
      a1,
      a2,
      1,
      v9,
      v20,
      a5);
    return a2;
  }
  if ( a3 == *v9 )
  {
    if ( *a4 < *(_QWORD *)(a3 + 32) )
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
        a1,
        a2,
        1,
        (_QWORD *)a3,
        v20,
        a5);
      return a2;
    }
    goto LABEL_35;
  }
  if ( (_QWORD *)a3 == v9 )
  {
    v11 = (_QWORD *)v9[2];
    if ( v11[4] < *a4 )
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
        a1,
        a2,
        0,
        v11,
        v20,
        a5);
      return a2;
    }
    goto LABEL_35;
  }
  v12 = *a4;
  if ( *a4 >= *(_QWORD *)(a3 + 32) )
    goto LABEL_30;
  v13 = a3;
  v22 = (_QWORD *)a3;
  if ( *(_BYTE *)(a3 + 25) )
  {
    v14 = *(_QWORD **)(a3 + 16);
  }
  else
  {
    v14 = *(_QWORD **)a3;
    if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
    {
      v16 = *(_QWORD *)(a3 + 8);
      if ( !*(_BYTE *)(v16 + 25) )
      {
        v17 = a3;
        do
        {
          LODWORD(a3) = v16;
          if ( v17 != *(_QWORD *)v16 )
            break;
          v13 = v16;
          v22 = (_QWORD *)v16;
          v16 = *(_QWORD *)(v16 + 8);
          v17 = v13;
        }
        while ( !*(_BYTE *)(v16 + 25) );
      }
      v14 = (_QWORD *)v13;
      if ( !*(_BYTE *)(v13 + 25) )
        v14 = (_QWORD *)v16;
    }
    else
    {
      for ( i = v14[2]; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
        v14 = (_QWORD *)i;
    }
  }
  v22 = v14;
  if ( v14[4] >= v12 )
  {
LABEL_30:
    if ( v6[4] >= v12
      || (v22 = v6,
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>,std::_Iterator_base0>::operator++(&v22),
          v22 != v19)
      && v12 >= v22[4] )
    {
LABEL_35:
      *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_nohint<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
                         (_DWORD)a1,
                         (unsigned int)&v21,
                         a3,
                         (_DWORD)a4,
                         a5);
      return a2;
    }
    if ( *(_BYTE *)(v18[2] + 25LL) )
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
        a1,
        a2,
        0,
        v18,
        v20,
        a5);
    else
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
        a1,
        a2,
        1,
        v22,
        v20,
        a5);
    return a2;
  }
  else
  {
    if ( *(_BYTE *)(v14[2] + 25LL) )
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
        a1,
        a2,
        0,
        v14,
        v20,
        a5);
    else
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
        a1,
        a2,
        1,
        v6,
        v20,
        a5);
    return a2;
  }
}
