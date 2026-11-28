/*
 * XREFs of ?SetSettingsCache@TouchpadSettingsManager@@UEAAJPEAUIImmersiveSettingsCache@@@Z @ 0x18004C150
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x18004C16C (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 */

__int64 __fastcall TouchpadSettingsManager::SetSettingsCache(
        TouchpadSettingsManager *this,
        struct IImmersiveSettingsCache *a2)
{
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 24, a2);
  return 0LL;
}
