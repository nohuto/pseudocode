/*
 * XREFs of ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x18038A630
 * Callers:
 *     <none>
 * Callees:
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x180388674 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803888AC (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x18038A5FC (-RemoveAll@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQuickLink.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x18038E208 (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18038E884 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x18038EC3C (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::RemoveQuickLink(
        CDataTransferBrokerCallbacks *this,
        const wchar_t *pszAppId,
        const wchar_t *pszPackageId,
        const wchar_t *pszAcId,
        wchar_t *pszTargetId)
{
  int updated; // ebx
  CQuickSharingTargetList *v9; // rcx
  CQuickSharingTargetList quickTargetList; // [rsp+20h] [rbp-98h] BYREF
  CQuickLinkInfoPriv quickLinkInfo; // [rsp+40h] [rbp-78h] BYREF

  CQuickLinkInfoPriv::CQuickLinkInfoPriv(&quickLinkInfo);
  updated = ReplaceString(pszAppId, 0xFFu, &quickLinkInfo._quickLinkInfo.pszAppId);
  if ( updated >= 0 )
  {
    updated = ReplaceString(pszAcId, 0xFFu, &quickLinkInfo._quickLinkInfo.pszAcId);
    if ( updated >= 0 )
    {
      updated = ReplaceString(pszPackageId, 0xFFu, &quickLinkInfo._quickLinkInfo.pszPackageId);
      if ( updated >= 0 )
      {
        updated = ReplaceString(pszTargetId, 0xFFu, &quickLinkInfo._quickLinkInfo.pszTargetId);
        if ( updated >= 0 )
        {
          memset(&quickTargetList, 0, sizeof(quickTargetList));
          updated = CQuickSharingTargetList::UpdateTarget(v9, &quickLinkInfo, UT_DELETE, 0LL);
          CQuickLinkList::_ClearList(&quickTargetList);
          CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll(&quickTargetList._rgQuickLinks);
        }
      }
    }
  }
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv(&quickLinkInfo);
  return (unsigned int)updated;
}
