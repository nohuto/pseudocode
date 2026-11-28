/*
 * XREFs of ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x1800E06D0
 * Callers:
 *     _lambda_162ae588ba3ae78205413b706879796d_::operator() @ 0x1800E37E8 (_lambda_162ae588ba3ae78205413b706879796d_--operator().c)
 *     _lambda_d08e006dd912df5c5da0492bfd4a481a_::operator() @ 0x180163938 (_lambda_d08e006dd912df5c5da0492bfd4a481a_--operator().c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Change_array@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@2@_K1@Z @ 0x1800A5028 (-_Change_array@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@PEAU10@00AEAV?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800E02C0 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@P.c)
 */

_QWORD *__fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // r10
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // r9
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rsi
  char *v16; // r15
  __int64 v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  _QWORD *v20; // rcx
  _BYTE v22[40]; // [rsp+40h] [rbp-68h]
  __int64 v24; // [rsp+C0h] [rbp+18h]

  v6 = a2;
  v8 = (a3 - *a1) / 40;
  v9 = a1[1];
  v10 = a1[2];
  if ( v10 == v9 )
  {
    v11 = (v9 - *a1) / 40;
    v24 = v11;
    if ( v11 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v12 = v11 + 1;
    v13 = (v10 - *a1) / 40;
    v14 = v13 >> 1;
    if ( v13 <= 0x666666666666666LL - (v13 >> 1) )
    {
      v15 = v14 + v13;
      if ( v14 + v13 < v12 )
        v15 = v12;
    }
    else
    {
      v15 = v12;
    }
    v16 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v15, 0x28uLL);
    try
    {
      v17 = 5 * v8;
      *(_OWORD *)&v16[8 * v17] = *(_OWORD *)a4;
      *(_OWORD *)&v16[8 * v17 + 16] = *(_OWORD *)(a4 + 16);
      *(_QWORD *)&v16[8 * v17 + 32] = *(_QWORD *)(a4 + 32);
      v18 = *a1;
      if ( a3 == v9 )
      {
        std::_Uninitialized_move_al_unchecked<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
          v18,
          a1[1],
          (__int64)v16);
      }
      else
      {
        std::_Uninitialized_move_al_unchecked<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
          v18,
          a3,
          (__int64)v16);
        std::_Uninitialized_move_al_unchecked<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
          a3,
          a1[1],
          (__int64)&v16[40 * v8 + 40]);
      }
    }
    catch ( ... )
    {
      std::_Deallocate(v16, v15, 0x28uLL);
      throw;
    }
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Change_array(
      (__int64)a1,
      (__int64)v16,
      v24 + 1,
      v15);
    v6 = a2;
  }
  else if ( a3 == v9 )
  {
    *(_OWORD *)v9 = *(_OWORD *)a4;
    *(_OWORD *)(v9 + 16) = *(_OWORD *)(a4 + 16);
    *(_QWORD *)(v9 + 32) = *(_QWORD *)(a4 + 32);
    a1[1] += 40LL;
  }
  else
  {
    *(_OWORD *)v22 = *(_OWORD *)a4;
    *(_OWORD *)&v22[16] = *(_OWORD *)(a4 + 16);
    *(_QWORD *)&v22[32] = *(_QWORD *)(a4 + 32);
    v19 = (_QWORD *)(v9 - 40);
    *(_OWORD *)v9 = *(_OWORD *)(v9 - 40);
    *(_OWORD *)(v9 + 16) = *(_OWORD *)(v9 - 40 + 16);
    *(_QWORD *)(v9 + 32) = *(_QWORD *)(v9 - 40 + 32);
    a1[1] += 40LL;
    if ( a3 != v9 - 40 )
    {
      v20 = v19 + 1;
      do
      {
        v19 -= 5;
        v20 -= 5;
        v20[4] = *v19;
        *(_OWORD *)(v20 + 5) = *(_OWORD *)v20;
        *(_OWORD *)(v20 + 7) = *((_OWORD *)v20 + 1);
      }
      while ( v19 != (_QWORD *)a3 );
    }
    *(_QWORD *)a3 = *(_QWORD *)v22;
    *(_OWORD *)(a3 + 8) = *(_OWORD *)&v22[8];
    *(_OWORD *)(a3 + 24) = *(_OWORD *)&v22[24];
  }
  *v6 = *a1 + 40 * v8;
  return v6;
}
