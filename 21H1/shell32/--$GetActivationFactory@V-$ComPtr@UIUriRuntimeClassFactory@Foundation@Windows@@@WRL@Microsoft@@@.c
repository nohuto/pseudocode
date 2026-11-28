/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x69A7971F
 * Callers:
 *     ?Activate@LowDiskNotificationActivationCallback@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x69A7A010 (-Activate@LowDiskNotificationActivationCallback@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
        void *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return RoGetActivationFactory(this, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, a2);
}
