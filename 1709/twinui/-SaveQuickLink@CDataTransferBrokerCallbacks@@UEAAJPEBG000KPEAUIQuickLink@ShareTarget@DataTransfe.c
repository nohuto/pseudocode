/*
 * XREFs of ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803B9F70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x1803B6E9C (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803B8238 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803B8464 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x1803B9DA8 (-RemoveAll@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQuickLink.c)
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803BBE1C (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x1803BC350 (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1803BC978 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1803BCCF4 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CDataTransferBrokerCallbacks::SaveQuickLink(
        CDataTransferBrokerCallbacks *this,
        const wchar_t *pszAppId,
        const wchar_t *pszPackageId,
        const wchar_t *pszAcId,
        const wchar_t *pszTargetId,
        unsigned int cActivations,
        Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *pQuickLink)
{
  int AppNameFromAppId; // ebx
  CQuickSharingTargetList *v12; // rcx
  __int64 v13; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppName; // [rsp+28h] [rbp-81h] BYREF
  _BYTE quickTargetList[132]; // [rsp+40h] [rbp-69h] OVERLAPPED BYREF

  CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&quickTargetList[40]);
  AppNameFromAppId = CQuickLinkInfoPriv::InitializeFromQuickLink((CQuickLinkInfoPriv *)&quickTargetList[40], pQuickLink);
  if ( AppNameFromAppId >= 0 )
  {
    spszAppName._cchStringData = 0LL;
    spszAppName._cchStringDataCapacity = 0LL;
    *(_QWORD *)quickTargetList = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
    spszAppName._cchStringDataCapacity = -1LL;
    *(_QWORD *)quickTargetList = -1LL;
    AppNameFromAppId = GenerateAppNameFromAppId(pszAppId, Long, (wchar_t **)&spszAppName._cchStringData);
    if ( AppNameFromAppId >= 0 )
    {
      AppNameFromAppId = ReplaceString(
                           (const wchar_t *)spszAppName._cchStringData,
                           0xFFu,
                           (wchar_t **)&quickTargetList[56]);
      if ( AppNameFromAppId >= 0 )
      {
        AppNameFromAppId = ReplaceString(pszAppId, 0xFFu, (wchar_t **)&quickTargetList[80]);
        if ( AppNameFromAppId >= 0 )
        {
          AppNameFromAppId = ReplaceString(pszAcId, 0xFFu, (wchar_t **)&quickTargetList[96]);
          if ( AppNameFromAppId >= 0 )
          {
            AppNameFromAppId = ReplaceString(pszPackageId, 0xFFu, (wchar_t **)&quickTargetList[88]);
            if ( AppNameFromAppId >= 0 )
            {
              *(_DWORD *)&quickTargetList[128] = cActivations;
              memset(&quickTargetList[8], 0, 32);
              AppNameFromAppId = CQuickSharingTargetList::UpdateTarget(
                                   v12,
                                   (CQuickLinkInfoPriv *)&quickTargetList[40],
                                   UT_UPDATE,
                                   (ShareSqmQuickLinkInfo *)&spszAppName);
              if ( AppNameFromAppId >= 0 && (unsigned int)WinSqmIsOptedIn(v13) )
                (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this->_newTarget.guidId.Data4 + 64LL))(
                  *(_QWORD *)this->_newTarget.guidId.Data4,
                  LODWORD(spszAppName._pszStringData));
              CQuickLinkList::_ClearList((CQuickLinkList *)&quickTargetList[8]);
              CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll((CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *> > *)&quickTargetList[8]);
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
  }
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&quickTargetList[40]);
  return (unsigned int)AppNameFromAppId;
}
