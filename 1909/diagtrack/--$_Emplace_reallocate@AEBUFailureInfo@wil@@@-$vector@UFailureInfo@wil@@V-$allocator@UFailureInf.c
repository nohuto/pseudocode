/*
 * XREFs of ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@QEAAPEAUFailureInfo@wil@@QEAU23@AEBU23@@Z @ 0x18015FD94
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_e223e8c5a49f61b28af6b12ec7cb0167___::NotifyFailure @ 0x180160D30 (wil--details--ThreadFailureCallbackFn__lambda_e223e8c5a49f61b28af6b12ec7cb0167___--NotifyFailure.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUFailureInfo@wil@@PEAU12@V?$allocator@UFailureInfo@wil@@@std@@@std@@YAPEAUFailureInfo@wil@@QEAU12@0PEAU12@AEAV?$allocator@UFailureInfo@wil@@@0@@Z @ 0x1800D249C (--$_Uninitialized_move@PEAUFailureInfo@wil@@PEAU12@V-$allocator@UFailureInfo@wil@@@std@@@std@@YA.c)
 *     ?_Change_array@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@AEAAXQEAUFailureInfo@wil@@_K1@Z @ 0x180161BB4 (-_Change_array@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@AEAAXQEAUFa.c)
 */

__int64 __fastcall std::vector<wil::FailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 v6; // r12
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  size_t v12; // rcx
  char *v13; // rax
  char *v14; // rsi
  __int64 v15; // r12
  char *v16; // rcx
  __int64 v17; // rdx
  char *v18; // r8
  __int64 v19; // rcx
  __int64 result; // rax
  char *v21; // [rsp+68h] [rbp+10h]

  v6 = (a2 - *a1) / 144;
  v7 = (a1[1] - *a1) / 144;
  if ( v7 == 0x1C71C71C71C71C7LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 144;
  v10 = v9 >> 1;
  if ( v9 <= 0x1C71C71C71C71C7LL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 144 * v11;
  if ( v11 > 0x1C71C71C71C71C7LL )
    v12 = -1LL;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = v13;
  v21 = v13;
  try
  {
    v15 = 144 * v6;
    v16 = &v13[v15];
    *(_OWORD *)v16 = *a3;
    *((_OWORD *)v16 + 1) = a3[1];
    *((_OWORD *)v16 + 2) = a3[2];
    *((_OWORD *)v16 + 3) = a3[3];
    *((_OWORD *)v16 + 4) = a3[4];
    *((_OWORD *)v16 + 5) = a3[5];
    *((_OWORD *)v16 + 6) = a3[6];
    *((_OWORD *)v16 + 7) = a3[7];
    *((_OWORD *)v16 + 8) = a3[8];
    v17 = a1[1];
    v18 = v13;
    v19 = *a1;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<wil::FailureInfo *,wil::FailureInfo *,std::allocator<wil::FailureInfo>>(v19, a2, v13);
      v18 = &v14[v15 + 144];
      v17 = a1[1];
      v19 = a2;
    }
    std::_Uninitialized_move<wil::FailureInfo *,wil::FailureInfo *,std::allocator<wil::FailureInfo>>(v19, v17, v18);
    std::vector<wil::FailureInfo>::_Change_array(a1, v14, v8, v11, -2LL);
    result = v15 + *a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v21, 144 * v11);
    throw;
  }
  return result;
}
