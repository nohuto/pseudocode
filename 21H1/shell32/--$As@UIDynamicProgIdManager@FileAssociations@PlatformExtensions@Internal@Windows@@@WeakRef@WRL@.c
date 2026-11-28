/*
 * XREFs of ??$As@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x699882DB
 * Callers:
 *     ??1DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UAE@XZ @ 0x69988752 (--1DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UAE@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z @ 0x69A2A274 (-InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z.c)
 */

int __stdcall Microsoft::WRL::WeakRef::As<Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager>(
        struct IInspectable **a1)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)a1);
  return Microsoft::WRL::WeakRef::InternalResolve(
           (Microsoft::WRL::WeakRef *)&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdManager,
           &_GUID_cb814b2c_1013_5575_b900_2cf392e8c050,
           a1);
}
