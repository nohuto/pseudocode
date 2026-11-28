/*
 * XREFs of ??1?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA@XZ @ 0x1800719C8
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$4 @ 0x18007F002 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers_::_1_::dtor$0 @ 0x180088207 (_Microsoft--Diagnostics--SystemStateManager--ProcessConditionalTimers_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall std::vector<std::function<void (void)>>::~vector<std::function<void (void)>>(__int64 a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v1);
        v1 += 64;
      }
      while ( v1 != v3 );
      v1 = *(char **)a1;
    }
    std::_Deallocate(v1, (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v1) >> 6, 0x40uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
