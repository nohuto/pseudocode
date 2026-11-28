/*
 * XREFs of ?Merge@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV123@AEBV123@@Z @ 0x18024A1BC
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180117268 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18001DA00 (-Input@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::Merge(_DWORD *a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v4; // rbx
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned int i; // ebp

  v2 = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 16);
  v6 = 0;
  while ( v4 != v2 )
  {
    v7 = *(_DWORD *)(v4 + 32);
    for ( i = 0; i < v7; ++i )
    {
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input((unsigned __int64)a1, (char *)v4);
      v7 = *(_DWORD *)(v4 + 32);
    }
    v6 += v7;
    v4 += 40LL;
  }
  *a1 += v6 < *(_DWORD *)a2 ? *(_DWORD *)a2 - v6 : 0;
  return a1;
}
