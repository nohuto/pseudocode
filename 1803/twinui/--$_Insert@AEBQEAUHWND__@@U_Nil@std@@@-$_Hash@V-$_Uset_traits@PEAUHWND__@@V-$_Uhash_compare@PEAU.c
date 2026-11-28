/*
 * XREFs of ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1800540D0
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18001F95C (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800486B0 (-OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@.c)
 *     _lambda_ca008d3c86cbd1a67f998a41f4d6af0c_::operator() @ 0x180051B78 (_lambda_ca008d3c86cbd1a67f998a41f4d6af0c_--operator().c)
 *     _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x1802E07D4 (_lambda_751341b423e19cb2620ad3677ac2d76b_--operator().c)
 * Callees:
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x1800418A8 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 *     ?_End@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180047994 (-_End@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V-.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x180054080 (-_Check_size@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ??$_Buynode@AEBQEAUHWND__@@@?$_List_buy@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAPEAU?$_List_node@PEAUHWND__@@PEAX@1@PEAU21@0AEBQEAUHWND__@@@Z @ 0x1800542F0 (--$_Buynode@AEBQEAUHWND__@@@-$_List_buy@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAPEA.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
        __int64 **a1,
        __int64 a2,
        const unsigned __int8 *a3)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // r13
  __int64 v11; // rdx
  __int64 *v12; // rax
  __int64 *v13; // rcx
  __int64 *v14; // rdi
  __int64 v15; // rax
  __int64 *v16; // rdx
  __int64 v18; // rdx
  __int64 **v19; // rax
  __int64 *v20; // rcx
  _QWORD v21[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = std::_Hash_seq(a3, 8uLL) & (unsigned __int64)a1[5];
  if ( (unsigned __int64)a1[6] <= v6 )
    v6 += -1LL - ((unsigned __int64)a1[5] >> 1);
  v7 = *std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_End(
          a1,
          v21,
          v6);
  v8 = 2 * v6;
  v9 = a1[2][v8];
  while ( v7 != v9 )
  {
    v7 = *(_QWORD *)(v7 + 8);
    if ( *(_QWORD *)a3 == *(_QWORD *)(v7 + 16) )
    {
      *(_QWORD *)a2 = v7;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v10 = **a1;
  v11 = std::_List_buy<HWND__ *>::_Buynode<HWND__ * const &>(v9, v10, *(_QWORD *)(v10 + 8), a3);
  v12 = a1[1];
  if ( v12 == (__int64 *)0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  a1[1] = (__int64 *)((char *)v12 + 1);
  *(_QWORD *)(v10 + 8) = v11;
  **(_QWORD **)(v11 + 8) = v11;
  v13 = *a1;
  v14 = (__int64 *)**a1;
  v15 = *v14;
  if ( v7 != *v14 )
  {
    *(_QWORD *)v14[1] = v15;
    **(_QWORD **)(v15 + 8) = v7;
    **(_QWORD **)(v7 + 8) = v14;
    v18 = *(_QWORD *)(v7 + 8);
    *(_QWORD *)(v7 + 8) = *(_QWORD *)(v15 + 8);
    *(_QWORD *)(v15 + 8) = v14[1];
    v14[1] = v18;
    v13 = *a1;
  }
  v16 = a1[2];
  if ( (__int64 *)v16[v8] == v13 )
  {
    v16[v8] = (__int64)v14;
    a1[2][v8 + 1] = (__int64)v14;
  }
  else if ( v16[v8] == v7 )
  {
    v16[v8] = (__int64)v14;
  }
  else
  {
    v19 = (__int64 **)v16[v8 + 1];
    v20 = *v19;
    v16[v8 + 1] = (__int64)*v19;
    if ( v20 != v14 )
      a1[2][v8 + 1] = *(_QWORD *)(a1[2][v8 + 1] + 8);
  }
  try
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Check_size((__int64)a1);
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
      a1,
      v21,
      v14);
    throw;
  }
  *(_QWORD *)a2 = v14;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
