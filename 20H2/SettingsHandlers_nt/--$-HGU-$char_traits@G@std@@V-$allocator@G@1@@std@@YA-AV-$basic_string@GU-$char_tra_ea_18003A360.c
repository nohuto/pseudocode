/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x18003A360
 * Callers:
 *     ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180022508 (-InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180022794 (-InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180015118 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003E074 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::operator+<unsigned short>(void **a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  __int64 *v8; // rax

  a1[3] = (void *)7;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  v6 = *(_QWORD *)(a3 + 16) + *(_QWORD *)(a2 + 16);
  v7 = (unsigned __int64)a1[2];
  if ( v7 <= v6 && a1[3] != (void *)v6 && std::wstring::_Grow(a1, v6, 1) )
  {
    a1[2] = (void *)v7;
    if ( (unsigned __int64)a1[3] < 8 )
      v8 = (__int64 *)a1;
    else
      v8 = (__int64 *)*a1;
    *((_WORD *)v8 + v7) = 0;
  }
  std::wstring::append(a1, a2, 0LL, -1LL);
  std::wstring::append(a1, a3, 0LL, -1LL);
  return a1;
}
