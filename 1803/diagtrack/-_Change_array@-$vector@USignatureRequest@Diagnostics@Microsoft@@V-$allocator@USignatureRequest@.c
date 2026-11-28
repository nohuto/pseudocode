/*
 * XREFs of ?_Change_array@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSignatureRequest@Diagnostics@Microsoft@@_K1@Z @ 0x18006F43C
 * Callers:
 *     ??$emplace_back@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x18006D24C (--$emplace_back@AEA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_K@-$ve.c)
 *     ??$emplace_back@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_KAEB_N@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_KAEB_N@Z @ 0x18006D3C0 (--$emplace_back@AEA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_KAEB_N.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::SignatureRequest>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  char *v9; // rbp
  __int64 result; // rax

  v4 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(char **)(a1 + 8);
    if ( v4 != v9 )
    {
      do
      {
        std::wstring::_Tidy_deallocate((__int64)(v4 + 8));
        v4 += 56;
      }
      while ( v4 != v9 );
      v4 = *(char **)a1;
    }
    std::_Deallocate(v4, (*(_QWORD *)(a1 + 16) - (_QWORD)v4) / 56LL, 0x38uLL);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 56 * a3;
  result = a2 + 56 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
