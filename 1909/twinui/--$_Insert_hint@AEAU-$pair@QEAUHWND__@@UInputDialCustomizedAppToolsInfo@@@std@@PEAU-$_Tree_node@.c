/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@@Z @ 0x18028A770
 * Callers:
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x18028E5A8 (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@1@Z @ 0x18028A030 (--$_Insert_at@AEAU-$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU-$_Tree_node@U-.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@@Z @ 0x18028ADC0 (--$_Insert_nohint@AEAU-$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU-$_Tree_nod.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18028E8A4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInpu.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_hint<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int64 *a4,
        __int64 a5)
{
  _QWORD *v6; // r10
  __int64 v9; // rcx
  __int64 v10; // r11
  __int64 *result; // rax
  _QWORD *v12; // r9
  unsigned __int64 v13; // rsi
  __int64 v14; // rax
  _QWORD *v15; // r9
  __int64 i; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // r10
  _QWORD *v20; // r11
  int v21; // [rsp+20h] [rbp-38h]
  char v22; // [rsp+38h] [rbp-20h] BYREF
  _QWORD *v23; // [rsp+60h] [rbp+8h] BYREF

  v6 = (_QWORD *)a3;
  v23 = 0LL;
  if ( a1[1] )
  {
    v10 = *a1;
    if ( a3 == *(_QWORD *)*a1 )
    {
      if ( *a4 < *(_QWORD *)(a3 + 32) )
      {
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
          a1,
          a2,
          1,
          (_QWORD *)a3,
          v21,
          a5);
        return a2;
      }
      goto LABEL_34;
    }
    if ( a3 == v10 )
    {
      v12 = *(_QWORD **)(v10 + 16);
      if ( v12[4] < *a4 )
      {
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
          a1,
          a2,
          0,
          v12,
          v21,
          a5);
        return a2;
      }
      goto LABEL_34;
    }
    v13 = *a4;
    if ( *a4 >= *(_QWORD *)(a3 + 32) )
      goto LABEL_29;
    v14 = a3;
    v23 = (_QWORD *)a3;
    if ( *(_BYTE *)(a3 + 25) )
    {
      v15 = *(_QWORD **)(a3 + 16);
    }
    else
    {
      v15 = *(_QWORD **)a3;
      if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        v17 = *(_QWORD *)(a3 + 8);
        if ( !*(_BYTE *)(v17 + 25) )
        {
          v18 = a3;
          do
          {
            LODWORD(a3) = v17;
            if ( v18 != *(_QWORD *)v17 )
              break;
            v14 = v17;
            v23 = (_QWORD *)v17;
            v17 = *(_QWORD *)(v17 + 8);
            v18 = v14;
          }
          while ( !*(_BYTE *)(v17 + 25) );
        }
        v15 = (_QWORD *)v14;
        if ( !*(_BYTE *)(v14 + 25) )
          v15 = (_QWORD *)v17;
      }
      else
      {
        for ( i = v15[2]; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
          v15 = (_QWORD *)i;
      }
    }
    v23 = v15;
    if ( v15[4] >= v13 )
    {
LABEL_29:
      if ( v6[4] >= v13
        || (v23 = v6,
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>,std::_Iterator_base0>::operator++(&v23),
            v23 != v20)
        && v13 >= v23[4] )
      {
LABEL_34:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_nohint<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
                           (_DWORD)a1,
                           (unsigned int)&v22,
                           a3,
                           (_DWORD)a4,
                           a5);
        return a2;
      }
      if ( *(_BYTE *)(v19[2] + 25LL) )
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
          a1,
          a2,
          0,
          v19,
          v21,
          a5);
      else
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
          a1,
          a2,
          1,
          v23,
          v21,
          a5);
      return a2;
    }
    else
    {
      if ( *(_BYTE *)(v15[2] + 25LL) )
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
          a1,
          a2,
          0,
          v15,
          v21,
          a5);
      else
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
          a1,
          a2,
          1,
          v6,
          v21,
          a5);
      return a2;
    }
  }
  else
  {
    try
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
        a1,
        a2,
        1,
        (_QWORD *)*a1,
        v21,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Destroy_if_not_nil(
        v9,
        a5);
      throw;
    }
  }
  return result;
}
