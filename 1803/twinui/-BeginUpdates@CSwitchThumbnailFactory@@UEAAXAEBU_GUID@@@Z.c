/*
 * XREFs of ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x18004EBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailFactory::BeginUpdates(CSwitchThumbnailFactory *this, const struct _GUID *a2)
{
  struct _GUID *v2; // rcx
  void (__fastcall *v3)(struct _GUID *, const struct _GUID *); // rax

  v2 = (struct _GUID *)*((_QWORD *)this + 4);
  v3 = *(void (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)&v2->Data1 + 24LL);
  if ( v3 == CSwitchThumbnailDeviceManager::BeginUpdates )
    CSwitchThumbnailDeviceManager::BeginUpdates(v2, a2);
  else
    v3(v2, a2);
}
