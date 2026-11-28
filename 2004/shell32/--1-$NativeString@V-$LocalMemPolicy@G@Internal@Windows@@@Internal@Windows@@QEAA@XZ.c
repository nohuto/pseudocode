/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18035D200
 * Callers:
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$1 @ 0x1803E8472 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$1.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$3 @ 0x1803E8498 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$3.c)
 *     _CFSTransfer::_IsAllowedRecycleBinOperation_::_1_::dtor$0 @ 0x1804489E1 (_CFSTransfer--_IsAllowedRecycleBinOperation_--_1_--dtor$0.c)
 *     _CFSTransfer::_IsOperationUnderSameSyncRoot_::_1_::dtor$3 @ 0x180448FDC (_CFSTransfer--_IsOperationUnderSameSyncRoot_--_1_--dtor$3.c)
 *     _ShellMRTHelper::MRTHelperBase::InitializeMRTObjects_::_1_::dtor$0 @ 0x1804C4A7F (_ShellMRTHelper--MRTHelperBase--InitializeMRTObjects_--_1_--dtor$0.c)
 *     _ShellMRTHelper::MRTHelperBase::Resolve_::_1_::dtor$3 @ 0x1804C5B21 (_ShellMRTHelper--MRTHelperBase--Resolve_--_1_--dtor$3.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x18056C220 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18010D364 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

HLOCAL __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(
        __int64 a1)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
}
