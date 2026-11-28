/*
 * XREFs of ?SplitString@GamingOverlayExperienceManager@@AEAAJPEBGIAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801CC624
 * Callers:
 *     ?GetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x1801C9830 (-GetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEAPEAU2@@Z.c)
 *     ?SetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x1801CBF80 (-SetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x1801A45C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x1801CE37C (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall GamingOverlayExperienceManager::SplitString(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // rcx
  unsigned int i; // ebx
  unsigned int v10; // r14d
  void *v11; // r12
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = 0LL;
  for ( i = 0; i <= a3; ++i )
  {
    if ( i == a3 || *(_WORD *)(a2 + 2LL * i) == 124 )
    {
      if ( i <= (unsigned int)v7 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1148LL,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
      v10 = i - v7;
      v11 = (void *)(a2 + 2 * v7);
      if ( *(_QWORD *)(a4 + 8) == *(_QWORD *)(a4 + 16) )
        std::vector<std::wstring>::_Reserve(a4);
      std::wstring::wstring(*(_QWORD *)(a4 + 8), v11, v10);
      *(_QWORD *)(a4 + 8) += 32LL;
      v7 = i + 1;
    }
  }
  return 0LL;
}
