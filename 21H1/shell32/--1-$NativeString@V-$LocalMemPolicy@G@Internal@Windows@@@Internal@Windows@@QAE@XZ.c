/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x699721CB
 * Callers:
 *     sub_699CA5A4 @ 0x699CA5A4 (sub_699CA5A4.c)
 *     ??0CTransferConfirmation@@QAE@XZ @ 0x69BD0F0A (--0CTransferConfirmation@@QAE@XZ.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AAEJPAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x69C19081 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AAEJPAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHel.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AAEJXZ @ 0x69C779D7 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AAEJXZ.c)
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x69C7835C (-Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z @ 0x69C79821 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x69CFC6EE (GetAvailableDisplayInformationFromAdapterInfoList.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x698F7D28 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HLOCAL __thiscall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(
        void *this)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)this);
}
