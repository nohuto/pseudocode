/*
 * XREFs of ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1800ABB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailDeviceManager::EndUpdates(CSwitchThumbnailDeviceManager *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  --*((_DWORD *)this + 35);
  (*(void (**)(void))(v1 + 40))();
}
