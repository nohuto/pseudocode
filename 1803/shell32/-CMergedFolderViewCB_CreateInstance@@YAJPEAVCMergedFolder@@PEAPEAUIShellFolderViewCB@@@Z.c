/*
 * XREFs of ?CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1802C88E0
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C8BA0 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z @ 0x1802C8008 (--0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z.c)
 */

__int64 __fastcall CMergedFolderViewCB_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE **a1,
        struct IShellFolderViewCB **a2)
{
  unsigned int v4; // edi
  CMergedFolderViewCB *v5; // rax
  CMergedFolderViewCB *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CMergedFolderViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  if ( v5 )
    v6 = CMergedFolderViewCB::CMergedFolderViewCB(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = (**(__int64 (__fastcall ***)(CMergedFolderViewCB *, GUID *, struct IShellFolderViewCB **))v6)(
           v6,
           &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
           a2);
    (*(void (__fastcall **)(CMergedFolderViewCB *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
