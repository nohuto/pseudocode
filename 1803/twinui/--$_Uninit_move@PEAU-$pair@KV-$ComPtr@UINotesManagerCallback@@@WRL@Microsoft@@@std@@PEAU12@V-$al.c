/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@U12@@std@@YAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180256354
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180277E0C (-_Reallocate@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$alloca.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Uninit_move<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *v3; // r9
  _QWORD *v4; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 *v8; // [rsp+50h] [rbp+18h]
  __int64 *v9; // [rsp+58h] [rbp+20h]

  v8 = a3;
  v9 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a3 + 1;
      v4 = a1 + 1;
      do
      {
        *(_DWORD *)a3 = *((_DWORD *)v4 - 2);
        *v3 = 0LL;
        if ( v3 != v4 )
        {
          *v3 = *v4;
          *v4 = 0LL;
        }
        a3 += 2;
        v8 = a3;
        v3 += 2;
        v4 += 2;
      }
      while ( v4 - 1 != a2 );
    }
  }
  catch ( ... )
  {
    if ( v9 != v8 )
    {
      v6 = v9 + 1;
      do
      {
        v7 = *v6;
        if ( *v6 )
        {
          *v6 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        v6 += 2;
      }
      while ( v6 - 1 != v8 );
    }
    throw;
  }
  return a3;
}
