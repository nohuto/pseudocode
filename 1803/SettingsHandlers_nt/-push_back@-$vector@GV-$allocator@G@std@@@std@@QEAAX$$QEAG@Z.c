/*
 * XREFs of ?push_back@?$vector@GV?$allocator@G@std@@@std@@QEAAX$$QEAG@Z @ 0x180053594
 * Callers:
 *     ?SaveValueToRegistry@CLanguageAvailableFeaturesProvider@@IEAAJPEAUHKEY__@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@4@@Z @ 0x1800533EC (-SaveValueToRegistry@CLanguageAvailableFeaturesProvider@@IEAAJPEAUHKEY__@@AEBV-$basic_string@GU-.c)
 * Callees:
 *     ?_Reserve@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1801683B0 (-_Reserve@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned short>::push_back(__int64 *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 result; // rax

  v4 = (unsigned __int16 *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) >> 1;
    if ( v4 == (unsigned __int16 *)a1[2] )
    {
      std::vector<unsigned short>::_Reserve(a1, 1LL);
      v6 = *a1;
      v4 = (unsigned __int16 *)a1[1];
    }
    result = *(unsigned __int16 *)(v6 + 2 * v7);
  }
  else
  {
    if ( v4 == (unsigned __int16 *)a1[2] )
    {
      std::vector<unsigned short>::_Reserve(a1, 1LL);
      v4 = (unsigned __int16 *)a1[1];
    }
    result = *a2;
  }
  *v4 = result;
  a1[1] += 2LL;
  return result;
}
