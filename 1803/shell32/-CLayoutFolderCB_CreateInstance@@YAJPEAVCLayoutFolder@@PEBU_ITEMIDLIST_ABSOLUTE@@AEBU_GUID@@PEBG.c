/*
 * XREFs of ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z @ 0x180268E58
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180269100 (-CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800C3834 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CLayoutFolderCB@@QEAA@PEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@@Z @ 0x1802689A8 (--0CLayoutFolderCB@@QEAA@PEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CLayoutFolderCB_CreateInstance(
        struct CLayoutFolder *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        struct IShellFolderViewCB **a5)
{
  int v9; // edi
  CLayoutFolderCB *v10; // rax
  unsigned __int16 **v11; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (CLayoutFolderCB *)DirectUI::HAllocAndZero((DirectUI *)0x70);
  if ( v10 )
    v11 = (unsigned __int16 **)CLayoutFolderCB::CLayoutFolderCB(v10, a1, a2, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = SHSysAllocString(a4, v11 + 12);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(unsigned __int16 **, GUID *, struct IShellFolderViewCB **))*v11)(
             v11,
             &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
             a5);
    (*((void (__fastcall **)(unsigned __int16 **))*v11 + 2))(v11);
  }
  return (unsigned int)v9;
}
