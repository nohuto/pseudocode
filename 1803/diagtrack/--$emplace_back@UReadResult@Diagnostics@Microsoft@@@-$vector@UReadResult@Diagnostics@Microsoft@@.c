/*
 * XREFs of ??$emplace_back@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUReadResult@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x18003C898
 * Callers:
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18003E1D4 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUReadResult@Diagnostics@Microsoft@@PEAU123@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUReadResult@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18003C7C0 (--$_Uninitialized_move_al_unchecked@PEAUReadResult@Diagnostics@Microsoft@@PEAU123@V-$allocator@U.c)
 *     ??$construct@UReadResult@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@1@QEAUReadResult@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x18003C84C (--$construct@UReadResult@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allocator@U.c)
 *     ?_Change_array@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUReadResult@Diagnostics@Microsoft@@_K1@Z @ 0x18003F644 (-_Change_array@-$vector@UReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostics@.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ReadResult>::emplace_back<Microsoft::Diagnostics::ReadResult>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  Microsoft::Diagnostics::ReadResult *v10; // rax
  __int64 v11; // rcx
  Microsoft::Diagnostics::ReadResult *v12; // r14
  char *v14; // [rsp+80h] [rbp+18h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) / 136;
    if ( v6 == 0x1E1E1E1E1E1E1E1LL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *a1) / 136;
    v8 = v7 >> 1;
    if ( v7 <= 0x1E1E1E1E1E1E1E1LL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (Microsoft::Diagnostics::ReadResult *)std::_Allocate<std::_Default_allocate_traits<1>>(v9, 0x88uLL);
    v12 = v10;
    v14 = (char *)v10;
    try
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ReadResult>>::construct<Microsoft::Diagnostics::ReadResult,Microsoft::Diagnostics::ReadResult>(
        v11,
        (__int64)v10 + 136 * v6,
        a2);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ReadResult *,Microsoft::Diagnostics::ReadResult *,std::allocator<Microsoft::Diagnostics::ReadResult>>(
        *a1,
        a1[1],
        v12);
    }
    catch ( ... )
    {
      Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)&v14[136 * v6]);
      std::_Deallocate(v14, v9, 0x88uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::ReadResult>::_Change_array(a1, v12, v6 + 1, v9);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ReadResult>>::construct<Microsoft::Diagnostics::ReadResult,Microsoft::Diagnostics::ReadResult>(
      v5,
      v5,
      a2);
    a1[1] += 136LL;
  }
  return a1[1] - 136;
}
