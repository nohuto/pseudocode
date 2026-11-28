/*
 * XREFs of ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1804727F0
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180472360 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180472504 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x180472770 (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIResourceManager::_UnregisterElements(CDUIResourceManager *this, unsigned int cUnregister)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  void (*pfnUnregisterProc)(void); // rax

  if ( this->_rgRegisterPairs && cUnregister )
  {
    v3 = 0LL;
    v4 = cUnregister;
    do
    {
      pfnUnregisterProc = this->_rgRegisterPairs[v3].pfnUnregisterProc;
      if ( pfnUnregisterProc )
        pfnUnregisterProc();
      ++v3;
      --v4;
    }
    while ( v4 );
  }
}
