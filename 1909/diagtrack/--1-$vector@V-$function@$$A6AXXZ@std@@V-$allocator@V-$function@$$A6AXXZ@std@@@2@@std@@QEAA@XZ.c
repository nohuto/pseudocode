/*
 * XREFs of ??1?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA@XZ @ 0x180095550
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers_::_1_::dtor$0 @ 0x180098C4C (_Microsoft--Diagnostics--SystemStateManager--ProcessConditionalTimers_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??_G?$function@$$A6AXXZ@std@@QEAAPEAXI@Z @ 0x18007EBE4 (--_G-$function@$$A6AXXZ@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::vector<std::function<void (void)>>::~vector<std::function<void (void)>>(char **a1, __int64 a2)
{
  char *v2; // rbx
  char *v4; // rsi

  v2 = *a1;
  if ( *a1 )
  {
    v4 = a1[1];
    if ( v2 != v4 )
    {
      do
      {
        std::function<void (void)>::`scalar deleting destructor'((__int64)v2, a2);
        v2 += 64;
      }
      while ( v2 != v4 );
      v2 = *a1;
    }
    std::_Deallocate<16,0>(v2, (a1[2] - v2) & 0xFFFFFFFFFFFFFFC0uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
