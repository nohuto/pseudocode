/*
 * XREFs of ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QAE@XZ @ 0x69AB716B
 * Callers:
 *     ??0CEnumHandlers@@QAE@W4ASSOC_FILTER@@@Z @ 0x69AB704D (--0CEnumHandlers@@QAE@W4ASSOC_FILTER@@@Z.c)
 *     ?ProcessFolder@CAutoPlayDirect@@UAGJPBG@Z @ 0x69ACBBA0 (-ProcessFolder@CAutoPlayDirect@@UAGJPBG@Z.c)
 *     ?GetDiskInformation@@YGJPAXPAUDISK_INFORMATION@@@Z @ 0x69B9438A (-GetDiskInformation@@YGJPAXPAUDISK_INFORMATION@@@Z.c)
 *     ?MountDiscImage@@YGJPAUIShellItem@@HPAK@Z @ 0x69B94B04 (-MountDiscImage@@YGJPAUIShellItem@@HPAK@Z.c)
 *     ?LayoutInitialized@COtherUsersBarrierPage@@UAGJXZ @ 0x69BFBC90 (-LayoutInitialized@COtherUsersBarrierPage@@UAGJXZ.c)
 *     ?_CheckForStreamLoss@CFSTransfer@@AAEJPAX0@Z @ 0x69C16D36 (-_CheckForStreamLoss@CFSTransfer@@AAEJPAX0@Z.c)
 *     ?_ReadPersistentACLs@CFSTransfer@@AAEJPAXPAPAEPAK@Z @ 0x69C19997 (-_ReadPersistentACLs@CFSTransfer@@AAEJPAXPAPAEPAK@Z.c)
 *     ?SHCopyStreamWithProgress2@@YGJPAUIStream@@0PAUIUnknown@@T_ULARGE_INTEGER@@2PAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x69C3C8DB (-SHCopyStreamWithProgress2@@YGJPAUIStream@@0PAUIUnknown@@T_ULARGE_INTEGER@@2PAW4FILE_ERROR_CAUSE.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z @ 0x69C9C3B4 (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>(void **this)
{
  void *v2; // ecx

  v2 = *this;
  *this = 0;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
