/*
 * XREFs of ??0?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180109C14
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18010993C (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::vector<Microsoft::Diagnostics::DifferentialPrivacyField>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  __int64 v7; // rbx
  size_t v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 i; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    v5 = (__int64)((unsigned __int128)((v4 - *a2) * (__int128)0x4924924924924925LL) >> 64) >> 4;
    v6 = (v5 >> 63) + v5;
    v7 = 7 * v6;
    v8 = 56 * v6;
    if ( v6 > 0x492492492492492LL )
      v8 = -1LL;
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
    *a1 = v9;
    a1[1] = v9;
    a1[2] = &v9[v7];
    v10 = a2[1];
    for ( i = *a2; i != v10; i += 56LL )
    {
      *(_OWORD *)v9 = *(_OWORD *)i;
      *((_OWORD *)v9 + 1) = *(_OWORD *)(i + 16);
      *((_OWORD *)v9 + 2) = *(_OWORD *)(i + 32);
      v9[6] = *(_QWORD *)(i + 48);
      v9 += 7;
    }
    a1[1] = v9;
  }
  return a1;
}
