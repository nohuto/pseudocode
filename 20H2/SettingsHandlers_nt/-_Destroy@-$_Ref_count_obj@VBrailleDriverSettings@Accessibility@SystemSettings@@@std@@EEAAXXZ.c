/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x18003CD90
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x180037F94 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std.c)
 */

void __fastcall std::_Ref_count_obj<SystemSettings::Accessibility::BrailleDriverSettings>::_Destroy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 64);
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  std::list<std::pair<std::wstring const,std::wstring>>::clear(a1 + 48);
  operator delete(*(void **)(a1 + 48));
  if ( *(_QWORD *)(a1 + 40) >= 8uLL )
    operator delete(*(void **)(a1 + 16));
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_WORD *)(a1 + 16) = 0;
}
