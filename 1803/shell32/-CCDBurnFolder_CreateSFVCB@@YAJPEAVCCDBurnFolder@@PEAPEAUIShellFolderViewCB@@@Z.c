/*
 * XREFs of ?CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1802C3740
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C3790 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CCDBurnFolderViewCB@@AEAA@PEAVCCDBurnFolder@@@Z @ 0x1802C3190 (--0CCDBurnFolderViewCB@@AEAA@PEAVCCDBurnFolder@@@Z.c)
 */

__int64 __fastcall CCDBurnFolder_CreateSFVCB(struct CCDBurnFolder *a1, struct IShellFolderViewCB **a2)
{
  CCDBurnFolderViewCB *v4; // rax
  struct IShellFolderViewCB *v5; // r8

  v4 = (CCDBurnFolderViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x60);
  v5 = 0LL;
  if ( v4 )
    v5 = (struct IShellFolderViewCB *)CCDBurnFolderViewCB::CCDBurnFolderViewCB(v4, a1);
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
