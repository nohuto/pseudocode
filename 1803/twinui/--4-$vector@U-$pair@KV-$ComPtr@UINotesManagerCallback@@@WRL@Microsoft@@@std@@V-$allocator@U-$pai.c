/*
 * XREFs of ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802580F8
 * Callers:
 *     wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___ @ 0x180255B8C (wil--ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___.c)
 *     wil::details::functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___::Run @ 0x18025DA10 (wil--details--functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$_Uninit_copy@PEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802561B0 (--$_Uninit_copy@PEAU-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V-$al.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAA_N_K@Z @ 0x1802718FC (-_Buy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@.c)
 *     ?clear@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18027BE4C (-clear@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::operator=(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r12
  __int64 *v7; // r15
  __int64 *v8; // rbx
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 *v13; // rbx
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // r13
  __int64 v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF

  v20 = a1;
  if ( (__int64 *)a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::clear();
      return a1;
    }
    v7 = *(__int64 **)(a1 + 8);
    v8 = *(__int64 **)a1;
    v9 = ((__int64)v7 - *(_QWORD *)a1) >> 4;
    v10 = (v5 - v4) >> 4;
    if ( v10 <= v9 )
    {
      if ( v4 != v5 )
      {
        do
        {
          *(_DWORD *)v8 = *(_DWORD *)v4;
          v11 = *(_QWORD *)(v4 + 8);
          if ( v8[1] != v11 )
          {
            v20 = *(_QWORD *)(v4 + 8);
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
            v12 = v8[1];
            v8[1] = v11;
            if ( v12 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          v8 += 2;
          v4 += 16LL;
        }
        while ( v4 != v5 );
        v7 = *(__int64 **)(a1 + 8);
      }
      if ( v8 != v7 )
      {
        v13 = v8 + 1;
        do
        {
          v14 = *v13;
          if ( *v13 )
          {
            *v13 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          v13 += 2;
        }
        while ( v13 - 1 != v7 );
      }
      v15 = (__int64 *)(*(_QWORD *)a1 + ((a2[1] - *a2) & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_26:
      *(_QWORD *)(a1 + 8) = v15;
      return a1;
    }
    if ( v10 <= (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v8) >> 4 )
    {
      v16 = v4 + 16 * v9;
      if ( v4 != v16 )
      {
        do
        {
          *(_DWORD *)v8 = *(_DWORD *)v4;
          v17 = *(_QWORD *)(v4 + 8);
          if ( v8[1] != v17 )
          {
            v20 = *(_QWORD *)(v4 + 8);
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
            v18 = v8[1];
            v8[1] = v17;
            if ( v18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          v8 += 2;
          v4 += 16LL;
        }
        while ( v4 != v16 );
        v7 = *(__int64 **)(a1 + 8);
        v5 = a2[1];
      }
      v15 = std::_Uninit_copy<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
              v16,
              v5,
              v7);
      goto LABEL_26;
    }
    if ( v8 )
    {
      if ( v8 != v7 )
      {
        do
        {
          v19 = v8[1];
          if ( v19 )
          {
            v8[1] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
          v8 += 2;
        }
        while ( v8 != v7 );
        v8 = *(__int64 **)a1;
      }
      operator delete(v8);
    }
    if ( (unsigned __int8)std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Buy(a1, (a2[1] - *a2) >> 4) )
    {
      try
      {
        *(_QWORD *)(a1 + 8) = std::_Uninit_copy<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
                                *a2,
                                a2[1],
                                *(__int64 **)a1);
      }
      catch ( ... )
      {
        std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(v20);
        throw;
      }
    }
  }
  return a1;
}
