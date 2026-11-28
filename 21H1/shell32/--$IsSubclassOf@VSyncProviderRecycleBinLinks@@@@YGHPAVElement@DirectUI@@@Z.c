/*
 * XREFs of ??$IsSubclassOf@VSyncProviderRecycleBinLinks@@@@YGHPAVElement@DirectUI@@@Z @ 0x698DB3F6
 * Callers:
 *     ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UAGJXZ @ 0x698DA3C0 (-LayoutInitialized@SyncProviderRecycleBinsContainer@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsSubclassOf<SyncProviderRecycleBinLinks>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v1 + 40))(v1, SyncProviderRecycleBinLinks::Class);
}
