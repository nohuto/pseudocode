/*
 * XREFs of ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x18028F460
 * Callers:
 *     <none>
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18027FD40 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803EF4B0 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

CAppListTileFactory *__fastcall CAppListTileFactory::`vector deleting destructor'(CAppListTileFactory *this, char a2)
{
  shell::TaskScheduler *v4; // rcx

  v4 = (shell::TaskScheduler *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v4 )
    shell::TaskScheduler::`scalar deleting destructor'(v4);
  if ( *((int *)this + 8) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_DUIresmgrTileUIFactory);
    *((_DWORD *)this + 8) = -2147024875;
  }
  *((_DWORD *)this + 7) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
