/*
 * XREFs of ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ @ 0x180283148
 * Callers:
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$0 @ 0x18013C48D (_CEnumHandlers--CEnumHandlers_--_1_--dtor$0.c)
 *     _CAutoPlayDirect::ProcessFolder_::_1_::dtor$0 @ 0x18029E822 (_CAutoPlayDirect--ProcessFolder_--_1_--dtor$0.c)
 *     _CAutoPlayDirect::ProcessFolder_::_1_::dtor$1 @ 0x18029E82E (_CAutoPlayDirect--ProcessFolder_--_1_--dtor$1.c)
 *     _GetDiskInformation_::_1_::dtor$0 @ 0x18039D712 (_GetDiskInformation_--_1_--dtor$0.c)
 *     _MountDiscImage_::_1_::dtor$2 @ 0x18039E3ED (_MountDiscImage_--_1_--dtor$2.c)
 *     _COtherUsersBarrierPage::LayoutInitialized_::_1_::dtor$0 @ 0x180423830 (_COtherUsersBarrierPage--LayoutInitialized_--_1_--dtor$0.c)
 *     _CFSTransfer::_CheckForStreamLoss_::_1_::dtor$0 @ 0x180445F66 (_CFSTransfer--_CheckForStreamLoss_--_1_--dtor$0.c)
 *     _CFSTransfer::_CopySecurityInformation_::_1_::dtor$0 @ 0x180446303 (_CFSTransfer--_CopySecurityInformation_--_1_--dtor$0.c)
 *     _CFSTransfer::_ReadPersistentACLs_::_1_::dtor$0 @ 0x180449A2F (_CFSTransfer--_ReadPersistentACLs_--_1_--dtor$0.c)
 *     _SHCopyStreamWithProgress2_::_1_::dtor$0 @ 0x18047B6E0 (_SHCopyStreamWithProgress2_--_1_--dtor$0.c)
 *     _CExecuteOpenSearchDescription::_ShowInstallDialog_::_1_::dtor$2 @ 0x1804F2CCF (_CExecuteOpenSearchDescription--_ShowInstallDialog_--_1_--dtor$2.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800B77A8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

_BOOL8 __fastcall CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
