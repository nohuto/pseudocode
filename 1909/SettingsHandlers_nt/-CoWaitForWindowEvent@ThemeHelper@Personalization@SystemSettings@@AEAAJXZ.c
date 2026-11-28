/*
 * XREFs of ?CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18017B07C
 * Callers:
 *     ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ @ 0x18017D330 (-OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ.c)
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x18017D410 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::ThemeHelper::CoWaitForWindowEvent(HANDLE *this)
{
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  return CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, this + 91, &dwindex);
}
