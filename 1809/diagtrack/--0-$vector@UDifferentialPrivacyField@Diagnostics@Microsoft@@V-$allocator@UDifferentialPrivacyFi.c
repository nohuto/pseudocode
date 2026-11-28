/*
 * XREFs of ??0?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801AF034
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801AF9A8 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

__int64 *__fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::vector<Microsoft::Diagnostics::DifferentialPrivacyField>(
        __int64 *a1,
        __int64 *a2)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 i; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (a2[1] - *a2) / 56;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 )
  {
    if ( v4 > 0x492492492492492LL )
      std::_Xlength_error("vector<T> too long");
    v5 = 56 * v4;
    v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(56 * v4);
    *a1 = (__int64)v6;
    a1[1] = (__int64)v6;
    v7 = *a1;
    a1[2] = v5 + *a1;
    try
    {
      v9 = v7;
      v8 = a2[1];
      for ( i = *a2; i != v8; i += 56LL )
      {
        *(_OWORD *)v9 = *(_OWORD *)i;
        *(_OWORD *)(v9 + 16) = *(_OWORD *)(i + 16);
        *(_OWORD *)(v9 + 32) = *(_OWORD *)(i + 32);
        *(_QWORD *)(v9 + 48) = *(_QWORD *)(i + 48);
        v9 += 56LL;
      }
      a1[1] = v9;
    }
    catch ( ... )
    {
      std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
