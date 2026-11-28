/*
 * XREFs of ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x18036AE30
 * Callers:
 *     <none>
 * Callees:
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x180368F48 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x180369180 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x18036ADF8 (-RemoveAll@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQuickLink.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x18036D5A8 (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18036DC1C (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x18036DFD4 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::RemoveQuickLink(
        CDataTransferBrokerCallbacks *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  int updated; // ebx
  __int64 v9; // rcx
  _OWORD v11[2]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int16 *v13; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int16 *v14; // [rsp+68h] [rbp-50h] BYREF
  unsigned __int16 *v15; // [rsp+70h] [rbp-48h] BYREF
  unsigned __int16 *v16; // [rsp+78h] [rbp-40h] BYREF

  CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v12);
  updated = ReplaceString(a2, 0xFFu, &v14);
  if ( updated >= 0 )
  {
    updated = ReplaceString(a4, 0xFFu, &v16);
    if ( updated >= 0 )
    {
      updated = ReplaceString(a3, 0xFFu, &v15);
      if ( updated >= 0 )
      {
        updated = ReplaceString(a5, 0xFFu, &v13);
        if ( updated >= 0 )
        {
          memset(v11, 0, sizeof(v11));
          updated = CQuickSharingTargetList::UpdateTarget(v9, v12, 1LL);
          CQuickLinkList::_ClearList((CQuickLinkList *)v11);
          CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll((__int64)v11);
        }
      }
    }
  }
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v12);
  return (unsigned int)updated;
}
