/*
 * XREFs of ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18040F214
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18036D448 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18036DC1C (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18040F094 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall GetQuickLinkAtIndex(struct IMruDataList2 *a1, unsigned int a2, struct QUICK_LINK_INFO_PRIV *a3)
{
  signed int v6; // edi
  HGLOBAL v7; // rbx
  SIZE_T dwBytes; // [rsp+50h] [rbp+8h] BYREF

  memset_0(a3, 0, 0x58uLL);
  if ( (*(int (__fastcall **)(struct IMruDataList2 *, _QWORD, _QWORD, SIZE_T *))(*(_QWORD *)a1 + 64LL))(
         a1,
         a2,
         0LL,
         &dwBytes) >= 0 )
  {
    v7 = GlobalAlloc(0x40u, (unsigned int)dwBytes);
    v6 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      v6 = (*(__int64 (__fastcall **)(struct IMruDataList2 *, _QWORD, HGLOBAL, _QWORD))(*(_QWORD *)a1 + 56LL))(
             a1,
             a2,
             v7,
             (unsigned int)dwBytes);
      if ( v6 >= 0 )
        v6 = DeserializeQuickLink(v7, a3);
    }
    GlobalFree(v7);
  }
  else
  {
    return 1;
  }
  return (unsigned int)v6;
}
