/*
 * XREFs of ??$_Insert_nohint@AEBHU_Nil@std@@@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@_N@1@_NAEBHU_Nil@1@@Z @ 0x1801C63BC
 * Callers:
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x1801BEB08 (-GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV-$set@HU-$less@H@.c)
 * Callees:
 *     ??$_Insert_at@AEBHU_Nil@std@@@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@1@_NPEAU?$_Tree_node@HPEAX@1@AEBHU_Nil@1@@Z @ 0x1801C686C (--$_Insert_at@AEBHU_Nil@std@@@-$_Tree@V-$_Tset_traits@HU-$less@H@std@@V-$allocator@H@2@$0A@@std@.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::_Insert_nohint<int const &,std::_Nil>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        char a5)
{
  int v7; // edi
  __int64 *v8; // rax
  __int64 *v9; // r9
  bool v10; // r11
  int v11; // r8d
  __int64 *v12; // rax
  __int64 result; // rax
  __int64 *v14; // rcx
  __int64 *i; // rcx
  char v16; // [rsp+50h] [rbp+8h] BYREF

  v7 = (int)a1;
  v8 = (__int64 *)(*a1)[1];
  v9 = *a1;
  v10 = 1;
  if ( !*((_BYTE *)v8 + 25) )
  {
    v11 = *a4;
    do
    {
      v9 = v8;
      v10 = v11 < *((_DWORD *)v8 + 7);
      if ( v11 >= *((_DWORD *)v8 + 7) )
        v8 = (__int64 *)v8[2];
      else
        v8 = (__int64 *)*v8;
    }
    while ( !*((_BYTE *)v8 + 25) );
  }
  try
  {
    v12 = v9;
    if ( v10 )
    {
      if ( v9 == (__int64 *)**a1 )
      {
        *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::_Insert_at<int const &,std::_Nil>(
                                     (_DWORD)a1,
                                     (unsigned int)&v16,
                                     1,
                                     (_DWORD)v9,
                                     (__int64)a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v9 + 25) )
      {
        v12 = (__int64 *)v9[2];
      }
      else
      {
        v14 = (__int64 *)*v9;
        if ( *(_BYTE *)(*v9 + 25) )
        {
          for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v12 == (__int64 *)*i; i = (__int64 *)i[1] )
            v12 = i;
          if ( !*((_BYTE *)v12 + 25) )
            v12 = i;
        }
        else
        {
          do
          {
            v12 = v14;
            v14 = (__int64 *)v14[2];
          }
          while ( !*((_BYTE *)v14 + 25) );
        }
      }
    }
    if ( *((_DWORD *)v12 + 7) >= *a4 )
    {
      *(_QWORD *)a2 = v12;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::_Insert_at<int const &,std::_Nil>(
                                   v7,
                                   (unsigned int)&v16,
                                   v10,
                                   (_DWORD)v9,
                                   (__int64)a4);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
