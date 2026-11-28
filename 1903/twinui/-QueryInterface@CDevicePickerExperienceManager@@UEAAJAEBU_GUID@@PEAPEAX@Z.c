/*
 * XREFs of ?QueryInterface@CDevicePickerExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18020C790
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0BF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePic.c)
 *     ?QueryInterface@CDevicePickerExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0C00 (-QueryInterface@CDevicePickerExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDevicePickerExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0C10 (-QueryInterface@CDevicePickerExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UIWeakReferenceSource@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18020B884 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIDevicePickerExperien.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::QueryInterface(
        CDevicePickerExperienceManager *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  void **v4; // r8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,IWeakReferenceSource,ILightDismissNotification,Windows::Foundation::IClosable> *v5; // r9
  const _GUID *v6; // r10
  int CanCastTo; // ebx
  _QWORD *v8; // r8

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    v5->AddRef(v5);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,IWeakReferenceSource,ILightDismissNotification,Windows::Foundation::IClosable>::CanCastTo(
                  v5,
                  v6,
                  v4,
                  (bool *)v5);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)CanCastTo;
}
