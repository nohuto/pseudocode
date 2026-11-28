/*
 * XREFs of ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x18030BA88
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18030BEE4 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18030C664 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCMruDataCompare@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMruDataCompare@@@12@XZ @ 0x18030B370 (--$Make@VCMruDataCompare@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMruDataCompare@@@12@XZ.c)
 *     ?GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z @ 0x1803C37DC (-GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z.c)
 */

__int64 __fastcall CQuickSharingTargetList::GetMruDataList(CQuickSharingTargetList *this, struct IMruDataList2 **a2)
{
  struct IMruDataCompare **v3; // rax
  struct IMruDataCompare *v4; // rbx
  CQuickSharingTargetList *v5; // rcx
  unsigned int QuickLinkDataList; // edi
  CQuickSharingTargetList *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = this;
  *a2 = 0LL;
  v3 = (struct IMruDataCompare **)Microsoft::WRL::Details::Make<CMruDataCompare,>(&v8);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(CQuickSharingTargetList *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  QuickLinkDataList = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    QuickLinkDataList = GetQuickLinkDataList(v4, a2);
    (*(void (__fastcall **)(struct IMruDataCompare *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return QuickLinkDataList;
}
