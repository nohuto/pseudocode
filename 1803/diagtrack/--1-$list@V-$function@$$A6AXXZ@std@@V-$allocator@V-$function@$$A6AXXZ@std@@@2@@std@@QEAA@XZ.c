/*
 * XREFs of ??1?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA@XZ @ 0x18002DAA4
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$59 @ 0x18002AC2F (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$59.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$74 @ 0x18002AC63 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$74.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$89 @ 0x18002AC9E (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$89.c)
 *     _Microsoft::Diagnostics::TpSerialWork::TpSerialWork_::_1_::dtor$1 @ 0x18002D9F9 (_Microsoft--Diagnostics--TpSerialWork--TpSerialWork_--_1_--dtor$1.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@2@@Z @ 0x18007AF9C (-_Freenode@-$_List_buy@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std@.c)
 */

void __fastcall std::list<std::function<void (void)>>::~list<std::function<void (void)>>(char **a1)
{
  char *v2; // rdx
  char *v3; // rcx
  char *v4; // rbx

  v2 = *(char **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  v3 = *a1;
  if ( v2 != v3 )
  {
    do
    {
      v4 = *(char **)v2;
      std::_List_buy<std::function<void (void)>>::_Freenode(v3);
      v3 = *a1;
      v2 = v4;
    }
    while ( v4 != *a1 );
  }
  std::_Deallocate(v3, 1uLL, 0x50uLL);
}
