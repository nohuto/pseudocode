/*
 * XREFs of ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1804E62D8
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18000B984 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x18000BBD8 (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1804E61AC (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIResourceManager::_UnregisterElements(CDUIResourceManager *this, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  void (*v5)(void); // rax

  if ( *((_QWORD *)this + 6) && a2 )
  {
    v3 = 0LL;
    v4 = a2;
    do
    {
      v5 = *(void (**)(void))(v3 + *((_QWORD *)this + 6) + 8);
      if ( v5 )
        v5();
      v3 += 16LL;
      --v4;
    }
    while ( v4 );
  }
}
