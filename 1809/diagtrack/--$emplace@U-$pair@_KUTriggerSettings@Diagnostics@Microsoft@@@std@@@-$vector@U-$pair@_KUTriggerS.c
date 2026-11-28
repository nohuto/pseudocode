/*
 * XREFs of ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x18010ABF4
 * Callers:
 *     _lambda_6d3d8c764d425ff03ecd07f080909084_::operator() @ 0x18010D1C8 (_lambda_6d3d8c764d425ff03ecd07f080909084_--operator().c)
 *     _lambda_37a9a85ab82a0740ecd5eb677142fb1c_::operator() @ 0x1801B67A4 (_lambda_37a9a85ab82a0740ecd5eb677142fb1c_--operator().c)
 * Callees:
 *     ??$_Emplace_reallocate@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@QEAU21@$$QEAU21@@Z @ 0x180108054 (--$_Emplace_reallocate@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair.c)
 */

__int64 *__fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  _OWORD *v7; // rdx
  __int128 v8; // xmm0
  _BYTE v10[40]; // [rsp+20h] [rbp-38h]

  v6 = a1[1];
  if ( a1[2] == v6 )
  {
    a3 = std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Emplace_reallocate<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
           a1,
           a3,
           a4);
  }
  else if ( a3 == v6 )
  {
    *(_OWORD *)v6 = *(_OWORD *)a4;
    *(_OWORD *)(v6 + 16) = *(_OWORD *)(a4 + 16);
    *(_QWORD *)(v6 + 32) = *(_QWORD *)(a4 + 32);
    a1[1] += 40LL;
  }
  else
  {
    *(_OWORD *)v10 = *(_OWORD *)a4;
    *(_QWORD *)&v10[32] = *(_QWORD *)(a4 + 32);
    *(_OWORD *)&v10[16] = *(_OWORD *)(a4 + 16);
    *(_OWORD *)v6 = *(_OWORD *)(v6 - 40);
    *(_OWORD *)(v6 + 16) = *(_OWORD *)(v6 - 40 + 16);
    *(_QWORD *)(v6 + 32) = *(_QWORD *)(v6 - 40 + 32);
    a1[1] += 40LL;
    if ( v6 - 40 != a3 )
    {
      v7 = (_OWORD *)(v6 - 72);
      do
      {
        v6 -= 40LL;
        *(_QWORD *)v6 = *((_QWORD *)v7 - 1);
        v8 = *v7;
        v7 = (_OWORD *)((char *)v7 - 40);
        *(_OWORD *)(v6 + 8) = v8;
        *(_OWORD *)(v6 + 24) = *(_OWORD *)((char *)v7 + 56);
      }
      while ( v6 - 40 != a3 );
    }
    *(_QWORD *)a3 = *(_QWORD *)v10;
    *(_OWORD *)(a3 + 8) = *(_OWORD *)&v10[8];
    *(_OWORD *)(a3 + 24) = *(_OWORD *)&v10[24];
  }
  *a2 = a3;
  return a2;
}
