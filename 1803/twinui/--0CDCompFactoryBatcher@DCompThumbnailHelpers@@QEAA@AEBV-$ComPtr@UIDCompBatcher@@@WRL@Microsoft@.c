/*
 * XREFs of ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180050C54
 * Callers:
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180050D38 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x18037D19C (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 *     ?Initialize@VirtualDesktopGestureWindow@@QEAAJXZ @ 0x18038FFFC (-Initialize@VirtualDesktopGestureWindow@@QEAAJXZ.c)
 * Callees:
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x18004E6C0 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

struct _GUID **__fastcall DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
        struct _GUID **a1,
        struct _GUID **a2)
{
  struct _GUID *v3; // rcx
  struct _GUID *v4; // rcx
  void (__fastcall *v5)(struct _GUID *, const struct _GUID *); // rax
  struct _GUID *v6; // rcx

  v3 = *a2;
  *a1 = *a2;
  if ( v3 )
    (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v3->Data1 + 8LL))(v3);
  a1[1] = 0LL;
  v4 = *a1;
  if ( *a1 )
  {
    v5 = *(void (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)&v4->Data1 + 24LL);
    if ( v5 == CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates(v4, &GUID_NULL);
    else
      v5(v4, &GUID_NULL);
  }
  v6 = a1[1];
  if ( v6 )
    (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v6->Data1 + 24LL))(v6);
  return a1;
}
