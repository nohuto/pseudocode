/*
 * XREFs of ??$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAAEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x18011841C
 * Callers:
 *     ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x18011A534 (-ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@PEAU12@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@YAPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@0@PEAU10@00AEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801180E8 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectF.c)
 *     ??$construct@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@45@@?$_Default_allocator_traits@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@1@QEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@56@@Z @ 0x18011833C (--$construct@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@AEA.c)
 *     ?_Change_array@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXQEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@_K1@Z @ 0x18011A908 (-_Change_array@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@2.c)
 */

__int64 __fastcall std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::emplace_back<Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
        __int64 *a1,
        __int64 a2,
        unsigned __int16 *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  char *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r14
  char *v17; // [rsp+98h] [rbp+20h]

  v6 = a1[2];
  v7 = a1[1];
  if ( v6 == v7 )
  {
    v8 = (v7 - *a1) >> 5;
    if ( v8 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = v8 + 1;
    v10 = (v6 - *a1) >> 5;
    v11 = v10 >> 1;
    if ( v10 <= 0x7FFFFFFFFFFFFFFLL - (v10 >> 1) )
    {
      v12 = v11 + v10;
      if ( v11 + v10 < v9 )
        v12 = v8 + 1;
    }
    else
    {
      v12 = v8 + 1;
    }
    v13 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v12, 0x20uLL);
    v15 = (__int64)v13;
    v17 = v13;
    try
    {
      std::_Default_allocator_traits<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>::construct<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>,Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
        v14,
        (__int64)&v13[32 * v8],
        a2,
        a3);
      std::_Uninitialized_move_al_unchecked<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective> *,std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective> *,std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>(
        *a1,
        a1[1],
        v15);
    }
    catch ( ... )
    {
      std::vector<ValueTypePair>::_Tidy(&v17[32 * v8]);
      std::_Deallocate(v17, v12, 0x20uLL);
      throw;
    }
    std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Change_array(
      a1,
      v15,
      v9,
      v12);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>::construct<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>,Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
      (__int64)a1,
      a1[1],
      a2,
      a3);
    a1[1] += 32LL;
  }
  return a1[1] - 32;
}
