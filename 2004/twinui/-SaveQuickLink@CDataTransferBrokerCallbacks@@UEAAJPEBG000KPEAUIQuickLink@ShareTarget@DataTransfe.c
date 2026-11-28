/*
 * XREFs of ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18035E4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x18035E158 (-RemoveAll@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQuickLink.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x18035FBA8 (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x180361254 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180361B58 (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x1803620F4 (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x180362770 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x180362B1C (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::SaveQuickLink(
        CDataTransferBrokerCallbacks *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *a7)
{
  int updated; // ebx
  __int64 v11; // rcx
  unsigned __int16 *v13; // [rsp+28h] [rbp-71h] BYREF
  __int64 v14; // [rsp+30h] [rbp-69h]
  __int64 v15; // [rsp+38h] [rbp-61h]
  _OWORD v16[2]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v17; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v18[8]; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int16 *v19; // [rsp+78h] [rbp-21h] BYREF
  unsigned __int16 *v20; // [rsp+90h] [rbp-9h] BYREF
  unsigned __int16 *v21; // [rsp+98h] [rbp-1h] BYREF
  unsigned __int16 *v22; // [rsp+A0h] [rbp+7h] BYREF
  unsigned int v23; // [rsp+C0h] [rbp+27h]
  __int64 v24; // [rsp+C8h] [rbp+2Fh]

  v17 = 0LL;
  v24 = 0LL;
  memset_0(v18, 0, 0x58uLL);
  updated = CQuickLinkInfoPriv::InitializeFromQuickLink((CQuickLinkInfoPriv *)&v17, a7);
  if ( updated >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    updated = GenerateAppNameFromAppId(a2, 1LL, &v13);
    if ( updated >= 0 )
    {
      updated = ReplaceString(v13, 0xFFu, &v19);
      if ( updated >= 0 )
      {
        updated = ReplaceString(a2, 0xFFu, &v20);
        if ( updated >= 0 )
        {
          updated = ReplaceString(a4, 0xFFu, &v22);
          if ( updated >= 0 )
          {
            updated = ReplaceString(a3, 0xFFu, &v21);
            if ( updated >= 0 )
            {
              v23 = a6;
              memset(v16, 0, sizeof(v16));
              updated = CQuickSharingTargetList::UpdateTarget(v11, &v17, 0LL);
              CQuickLinkList::_ClearList((CQuickLinkList *)v16);
              CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll((__int64)v16);
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v17);
  return (unsigned int)updated;
}
