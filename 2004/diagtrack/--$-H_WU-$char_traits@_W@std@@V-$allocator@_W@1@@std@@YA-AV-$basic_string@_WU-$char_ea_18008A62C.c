/*
 * XREFs of ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@$$QEAV10@@Z @ 0x18008A62C
 * Callers:
 *     ??R_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@QEBA@AEBVAutoFindFile@@@Z @ 0x18008A45C (--R_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@QEBA@AEBVAutoFindFile@@@Z.c)
 * Callees:
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800A7084 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 */

__int64 __fastcall std::operator+<wchar_t>(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v5; // rax

  v3 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v5 = std::wstring::insert(a3, 0LL, a2, v3);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v5;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(v5 + 16);
  *(_QWORD *)(v5 + 16) = 0LL;
  *(_QWORD *)(v5 + 24) = 7LL;
  *(_WORD *)v5 = 0;
  return a1;
}
