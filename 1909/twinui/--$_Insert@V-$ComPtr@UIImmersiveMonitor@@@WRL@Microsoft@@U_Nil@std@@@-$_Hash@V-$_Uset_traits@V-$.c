/*
 * XREFs of ??$_Insert@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@1@@Z @ 0x1800A077C
 * Callers:
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x1800A06A8 (-UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1800A0894 (-_Check_size@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_com.c)
 *     ??$_Buynode@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@1@PEAU21@0$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x1800A08EC (--$_Buynode@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@-$_List_buy@V-$ComPtr@UIImmersiveMoni.c)
 *     ?_End@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1800A0AFC (-_End@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V-.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEBA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x1800A0B28 (-_Hashval@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compar.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B0FB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Insert<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Nil>(
        __int64 **a1,
        __int64 a2,
        struct IUnknown **a3)
{
  __int64 v6; // rsi
  _QWORD *v7; // rbx
  __int64 *v8; // rcx
  __int64 v9; // r13
  __int64 v10; // rdx
  __int64 *v11; // rax
  __int64 *v12; // rcx
  _QWORD **v13; // rdi
  _QWORD *v14; // rax
  __int64 v15; // rsi
  __int64 *v16; // rdx
  struct IUnknown *v18; // rdx
  struct IUnknown *v19; // rcx
  struct IUnknown *v20; // rdx
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  _QWORD **v23; // rcx
  _QWORD *v24; // [rsp+20h] [rbp-38h]
  _QWORD v25[6]; // [rsp+28h] [rbp-30h] BYREF

  v25[1] = -2LL;
  v6 = std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Hashval(
         a1,
         a3);
  v25[2] = v6;
  v7 = *(_QWORD **)std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_End(
                     a1,
                     v25,
                     v6);
  v24 = v7;
  while ( 1 )
  {
    v8 = a1[2];
    if ( v7 == (_QWORD *)v8[2 * v6] )
      break;
    v7 = (_QWORD *)v7[1];
    v24 = v7;
    v18 = (struct IUnknown *)v7[2];
    if ( !*a3 && !v18 || (unsigned int)SHIsSameObject(*a3, v18) )
    {
      v19 = (struct IUnknown *)v7[2];
      v20 = *a3;
      if ( !v19 && !v20 || (unsigned int)SHIsSameObject(v19, v20) )
      {
        *(_QWORD *)a2 = v7;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      v7 = (_QWORD *)*v7;
      v24 = v7;
      break;
    }
  }
  v9 = **a1;
  v10 = std::_List_buy<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::_Buynode<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
          v8,
          v9,
          *(_QWORD *)(v9 + 8),
          a3,
          v24);
  v11 = a1[1];
  if ( v11 == (__int64 *)0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  a1[1] = (__int64 *)((char *)v11 + 1);
  *(_QWORD *)(v9 + 8) = v10;
  **(_QWORD **)(v10 + 8) = v10;
  v12 = *a1;
  v13 = (_QWORD **)**a1;
  v25[0] = v13;
  v14 = *v13;
  if ( v7 != *v13 )
  {
    *v13[1] = v14;
    *(_QWORD *)v14[1] = v7;
    *(_QWORD *)v7[1] = v13;
    v21 = (_QWORD *)v7[1];
    v7[1] = v14[1];
    v14[1] = v13[1];
    v13[1] = v21;
    v12 = *a1;
  }
  v15 = 2 * v6;
  v16 = a1[2];
  if ( (__int64 *)v16[v15] == v12 )
  {
    v16[v15] = (__int64)v13;
    a1[2][v15 + 1] = (__int64)v13;
  }
  else if ( (_QWORD *)v16[v15] == v7 )
  {
    v16[v15] = (__int64)v13;
  }
  else
  {
    v22 = (_QWORD *)v16[v15 + 1];
    v23 = (_QWORD **)*v22;
    v16[v15 + 1] = *v22;
    if ( v23 != v13 )
      a1[2][v15 + 1] = *(_QWORD *)(a1[2][v15 + 1] + 8);
  }
  try
  {
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Check_size(a1);
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
      a1,
      v25,
      v25[0]);
    throw;
  }
  *(_QWORD *)a2 = v13;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
