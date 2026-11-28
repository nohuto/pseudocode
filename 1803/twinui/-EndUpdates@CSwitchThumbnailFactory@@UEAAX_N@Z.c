/*
 * XREFs of ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x18004EBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailFactory::EndUpdates(CSwitchThumbnailFactory *this, bool a2)
{
  GUID *v2; // rcx
  void (*v3)(void); // rax

  v2 = (GUID *)*((_QWORD *)this + 4);
  v3 = *(void (**)(void))(*(_QWORD *)&v2->Data1 + 32LL);
  if ( (char *)v3 == (char *)CSwitchThumbnailDeviceManager::EndUpdates )
    CSwitchThumbnailDeviceManager::EndUpdates(v2, a2);
  else
    v3();
}
