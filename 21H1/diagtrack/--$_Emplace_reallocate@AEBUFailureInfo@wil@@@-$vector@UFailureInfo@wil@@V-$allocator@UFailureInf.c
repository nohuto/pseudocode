/*
 * XREFs of ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@QEAAPEAUFailureInfo@wil@@QEAU23@AEBU23@@Z @ 0x1802016BC
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_e223e8c5a49f61b28af6b12ec7cb0167___::NotifyFailure @ 0x1802018C0 (wil--details--ThreadFailureCallbackFn__lambda_e223e8c5a49f61b28af6b12ec7cb0167___--NotifyFailure.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

__int64 __fastcall std::vector<wil::FailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(
        __int64 a1,
        _BYTE *a2,
        _OWORD *a3)
{
  __int64 v6; // r12
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // r14
  size_t v13; // rcx
  char *v14; // rax
  char *v15; // rdi
  __int64 v16; // r12
  char *v17; // rax
  _BYTE *v18; // r8
  _BYTE *v19; // rdx
  char *v20; // rcx
  size_t v21; // r8
  __int64 result; // rax
  unsigned __int64 v23; // [rsp+50h] [rbp+8h]
  char *v24; // [rsp+58h] [rbp+10h]

  v6 = (__int64)&a2[-*(_QWORD *)a1] / 144;
  v7 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 144LL;
  if ( v7 == 0x1C71C71C71C71C7LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 144LL;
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
  v23 = v11;
  v12 = 144 * v11;
  v13 = 144 * v11;
  if ( v11 > 0x1C71C71C71C71C7LL )
    v13 = -1LL;
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v15 = v14;
  v24 = v14;
  try
  {
    v16 = 144 * v6;
    v17 = &v14[v16];
    *(_OWORD *)v17 = *a3;
    *((_OWORD *)v17 + 1) = a3[1];
    *((_OWORD *)v17 + 2) = a3[2];
    *((_OWORD *)v17 + 3) = a3[3];
    *((_OWORD *)v17 + 4) = a3[4];
    *((_OWORD *)v17 + 5) = a3[5];
    *((_OWORD *)v17 + 6) = a3[6];
    *((_OWORD *)v17 + 7) = a3[7];
    *((_OWORD *)v17 + 8) = a3[8];
    v18 = *(_BYTE **)(a1 + 8);
    v19 = *(_BYTE **)a1;
    v20 = v15;
    if ( a2 == v18 )
    {
      v21 = v18 - v19;
    }
    else
    {
      memmove_0(v15, v19, (size_t)&a2[-*(_QWORD *)a1]);
      v20 = &v15[v16 + 144];
      v21 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v19 = a2;
    }
    memmove_0(v20, v19, v21);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(
        *(char **)a1,
        (const struct std::nothrow_t *)(144 * ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 144LL)));
    *(_QWORD *)a1 = v15;
    *(_QWORD *)(a1 + 8) = &v15[144 * v8];
    *(_QWORD *)(a1 + 16) = &v15[v12];
    result = v16 + *(_QWORD *)a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v24, (const struct std::nothrow_t *)(144 * v23));
    throw;
  }
  return result;
}
