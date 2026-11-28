/*
 * XREFs of ?_Reallocate@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180366B6C
 * Callers:
 *     ?_Reserve@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180366D90 (-_Reserve@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$a.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$_Uninit_move@PEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@V123@@std@@YAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180363100 (--$_Uninit_move@PEAV-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV.c)
 */

__int64 *__fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reallocate(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 *v4; // rdi
  __int64 *v5; // r12
  __int64 *v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 *result; // rax
  __int64 *v10; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = (__int64 *)operator new(8 * a2), (v10 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>(
      *(__int64 **)a1,
      *(__int64 **)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  v5 = *(__int64 **)(a1 + 8);
  v6 = *(__int64 **)a1;
  v7 = ((__int64)v5 - *(_QWORD *)a1) >> 3;
  if ( *(_QWORD *)a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        v8 = *v6;
        if ( *v6 )
        {
          *v6 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        ++v6;
      }
      while ( v6 != v5 );
      v6 = *(__int64 **)a1;
    }
    operator delete(v6);
  }
  *(_QWORD *)(a1 + 16) = &v4[a2];
  result = &v4[v7];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v4;
  return result;
}
