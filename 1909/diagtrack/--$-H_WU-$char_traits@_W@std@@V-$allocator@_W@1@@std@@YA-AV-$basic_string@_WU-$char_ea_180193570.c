/*
 * XREFs of ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@$$QEAV10@@Z @ 0x180193570
 * Callers:
 *     _lambda_e3426ce1de1baef79ca9bb441723f7c2_::operator() @ 0x180193A18 (_lambda_e3426ce1de1baef79ca9bb441723f7c2_--operator().c)
 * Callees:
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x18005EC38 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 */

__int64 __fastcall std::operator+<wchar_t>(__int64 a1, __int64 a2, _QWORD *a3)
{
  _BYTE *v4; // r8
  _QWORD *v6; // rax

  v4 = (_BYTE *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v4 = *(_BYTE **)a2;
  v6 = std::wstring::insert(a3, 0LL, v4, *(_QWORD *)(a2 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v6;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v6 + 1);
  v6[2] = 0LL;
  v6[3] = 7LL;
  *(_WORD *)v6 = 0;
  return a1;
}
