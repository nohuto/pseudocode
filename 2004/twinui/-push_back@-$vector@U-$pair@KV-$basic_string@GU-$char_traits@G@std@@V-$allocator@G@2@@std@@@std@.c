/*
 * XREFs of ?push_back@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@Z @ 0x180233240
 * Callers:
 *     ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x180229A7C (-GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV-$vector@U-$pair@KV-$ba.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180065D74 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Reserve@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18023175C (-_Reserve@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned long,std::wstring>>::push_back(__int64 *a1, int *a2)
{
  int *v2; // r8
  __int64 v6; // r9
  __int64 v7; // rdi
  int v8; // eax
  __int64 result; // rax

  v2 = (int *)a1[1];
  if ( a2 < v2 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) / 40;
    if ( v2 == (int *)a1[2] )
    {
      std::vector<std::pair<unsigned long,std::wstring>>::_Reserve((__int64)a1);
      v6 = *a1;
      v2 = (int *)a1[1];
    }
    v8 = *(_DWORD *)(v6 + 40 * v7);
  }
  else
  {
    if ( v2 == (int *)a1[2] )
    {
      std::vector<std::pair<unsigned long,std::wstring>>::_Reserve((__int64)a1);
      v2 = (int *)a1[1];
    }
    v8 = *a2;
  }
  *v2 = v8;
  result = std::wstring::wstring((__int64)(v2 + 2));
  a1[1] += 40LL;
  return result;
}
