/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@PEAU12@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@YAPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@0@PEAU10@00AEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801180E8
 * Callers:
 *     ??$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAAEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x18011841C (--$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@-$vector@U.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective> *,std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective> *,std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v6; // [rsp+50h] [rbp+18h]
  __int64 v7; // [rsp+58h] [rbp+20h]

  v6 = a3;
  v7 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 16;
      v4 = a1 - a3;
      do
      {
        *(_QWORD *)a3 = 0LL;
        *(_QWORD *)(a3 + 8) = 0LL;
        *(_QWORD *)(a3 + 16) = 0LL;
        *(_QWORD *)a3 = *(_QWORD *)(v4 + a3);
        *(_QWORD *)(a3 + 8) = *(_QWORD *)(v3 - 8);
        *(_QWORD *)(a3 + 16) = *(_QWORD *)v3;
        *(_QWORD *)(v4 + a3) = 0LL;
        *(_QWORD *)(v3 - 8) = 0LL;
        *(_QWORD *)v3 = 0LL;
        *(_WORD *)(a3 + 24) = *(_WORD *)(v3 + 8);
        a3 += 32LL;
        v6 = a3;
        v3 += 32LL;
      }
      while ( v4 + a3 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>(
      v7,
      v6);
    throw;
  }
  return a3;
}
