/*
 * XREFs of ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x1803EF7D8
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803EF2D0 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1803EF85C (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

__int64 __fastcall CDUIResourceManager::_RegisterElements(CDUIResourceManager *this)
{
  int v1; // ebx
  __int64 v3; // rsi
  int v4; // eax
  unsigned int v5; // esi

  v1 = 0;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= *((_DWORD *)this + 8) )
      break;
    v4 = (*(__int64 (**)(void))(*((_QWORD *)this + 3) + 8 * v3))();
    v3 = (unsigned int)(v3 + 1);
    v1 = v4;
  }
  while ( v4 >= 0 );
  if ( v1 >= 0 && *((_QWORD *)this + 6) )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *((_DWORD *)this + 14) )
        break;
      v1 = (*(__int64 (**)(void))(*((_QWORD *)this + 6) + 16LL * v5))();
      if ( v1 < 0 )
        CDUIResourceManager::_UnregisterElements(this, v5);
      ++v5;
    }
    while ( v1 >= 0 );
  }
  return (unsigned int)v1;
}
