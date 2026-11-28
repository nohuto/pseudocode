/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@@Z @ 0x1800BA95C
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@@Z @ 0x1800BA6F8 (--$_Insert_hint@AEAU-$pair@$$CBKV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU-$_Tree.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@1@Z @ 0x1800BA564 (--$_Insert_at@AEAU-$pair@$$CBKV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU-$_Tree_n.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@PEAU32@@Z @ 0x1803DE85C (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$ComPtr@UIHostedApplication@@@WRL@Microso.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_nohint<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 *a5)
{
  _DWORD *v5; // r11
  _QWORD *v7; // r10
  __int64 *v8; // rsi
  __int64 *v9; // rax
  _QWORD *v10; // r9
  char v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 result; // rax
  __int64 i; // rax
  int v16; // [rsp+20h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v5 = a4;
  v7 = a1;
  try
  {
    v8 = a5;
    v9 = *(__int64 **)(*a1 + 8LL);
    v10 = (_QWORD *)*a1;
    v11 = 1;
    while ( !*((_BYTE *)v9 + 25) )
    {
      v10 = v9;
      if ( *v5 >= *((_DWORD *)v9 + 8) )
      {
        v11 = 0;
        v9 = (__int64 *)v9[2];
      }
      else
      {
        v11 = 1;
        v9 = (__int64 *)*v9;
      }
    }
    v12 = (__int64)v10;
    if ( v11 )
    {
      if ( v10 == *(_QWORD **)*a1 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
                           a1,
                           &v17,
                           1,
                           v10,
                           v16,
                           (__int64)a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v10 + 25) )
      {
        v12 = v10[2];
      }
      else if ( *(_BYTE *)(*v10 + 25LL) )
      {
        for ( i = v10[1]; !*(_BYTE *)(i + 25) && v12 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
          v12 = i;
        if ( !*(_BYTE *)(v12 + 25) )
          v12 = i;
      }
      else
      {
        v12 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>::_Max(*v10);
      }
    }
    if ( *(_DWORD *)(v12 + 32) >= *v5 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8 + 5);
      operator delete(v8);
      *(_QWORD *)a2 = v12;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
                         v7,
                         &v17,
                         v11,
                         v10,
                         v16,
                         (__int64)v8);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Destroy_if_not_nil(
      v13,
      a5);
    throw;
  }
  return result;
}
