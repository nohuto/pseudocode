/*
 * XREFs of ??1?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAA@XZ @ 0x180098040
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$4 @ 0x180097BE5 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$5 @ 0x180097BF8 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$5.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

void __fastcall std::vector<std::function<void (unsigned long)>>::~vector<std::function<void (unsigned long)>>(
        char **a1,
        __int64 a2)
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
        std::_Func_class<void,>::_Tidy((__int64)v2, a2);
        v2 += 64;
      }
      while ( v2 != v4 );
      v2 = *a1;
    }
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)((a1[2] - v2) & 0xFFFFFFFFFFFFFFC0uLL));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
