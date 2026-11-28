/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x69A796AD
 * Callers:
 *     ?Activate@LowDiskNotificationActivationCallback@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x69A7A010 (-Activate@LowDiskNotificationActivationCallback@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(
        void *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return RoGetActivationFactory(this, &_GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, a2);
}
