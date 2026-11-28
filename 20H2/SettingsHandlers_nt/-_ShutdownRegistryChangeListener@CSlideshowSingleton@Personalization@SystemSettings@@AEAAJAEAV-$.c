/*
 * XREFs of ?_ShutdownRegistryChangeListener@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@UIRegistryChangeListener@@@WRL@Microsoft@@@Z @ 0x1801332BC
 * Callers:
 *     ?OnSingletonDeinit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x180132D40 (-OnSingletonDeinit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAXXZ.c)
 *     ?OnSingletonDeinit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x18013B2E0 (-OnSingletonDeinit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  unsigned int v4; // eax
  __int64 v5; // rcx

  v2 = 0;
  if ( *a2 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 24LL))(*a2);
    v5 = *a2;
    v2 = v4;
    if ( *a2 )
    {
      *a2 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v2;
}
