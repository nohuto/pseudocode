/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x69AB6D9B
 * Callers:
 *     _lambda_8905ca1eeb883e0c33cee49dcba176ca_::operator() @ 0x69991259 (_lambda_8905ca1eeb883e0c33cee49dcba176ca_--operator().c)
 *     _lambda_b306d4c8d5f69935b0618093dfd525d2_::operator() @ 0x699A27AF (_lambda_b306d4c8d5f69935b0618093dfd525d2_--operator().c)
 *     _lambda_09eed2b7fde4b9919c5f8fb57e32fde3_::operator() @ 0x699A4B62 (_lambda_09eed2b7fde4b9919c5f8fb57e32fde3_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
        void *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return RoGetActivationFactory(this, &_GUID_d06fef61_dfd7_4188_ad8a_b5b7900fae8f, a2);
}
