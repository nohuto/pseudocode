/*
 * XREFs of ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18038D0D8
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x180389750 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x180334EB4 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803877F4 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x180387A2C (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x18038C580 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x18038CC54 (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x18038DC6C (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 *     ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ @ 0x18038DCC0 (-_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18042F108 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall CQuickSharingTargetList::QueryTargets(
        CQuickSharingTargetList *this,
        struct ICondition *a2,
        __int64 a3)
{
  CQuickSharingTargetList *v5; // rcx
  int v6; // esi
  unsigned int v7; // edi
  int MruDataList; // ebx
  struct CONDITIONEVALPROPS *v9; // r8
  struct IQueryContinue *v10; // r9
  void *ppv; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v13[136]; // [rsp+28h] [rbp-31h] BYREF
  struct IPropertyStore *v14; // [rsp+D0h] [rbp+77h] BYREF
  struct IMruDataList2 *v15; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&QuickShareTargetList_QueryTargets_Start, a3);
  CQuickLinkList::_ClearList(this);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v6 = 0;
  v7 = 0;
  MruDataList = CQuickSharingTargetList::GetMruDataList(v5, &v15);
  while ( !MruDataList )
  {
    if ( v7 >= 0x14 )
      break;
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&ppv);
    MruDataList = GetQuickLinkAtIndex(v15, v6, (struct QUICK_LINK_INFO_PRIV *)v13);
    if ( !MruDataList )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v14 = 0LL;
      MruDataList = CQuickLinkInfoPriv::_EnsurePropertyStore(&ppv);
      if ( MruDataList >= 0 )
      {
        v14 = 0LL;
        MruDataList = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
                        ppv,
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        &v14);
      }
      if ( MruDataList >= 0 )
      {
        if ( (unsigned int)DoesPropertyStoreMatchCondition(v14, a2, v9, v10) )
        {
          MruDataList = CQuickLinkList::Add(this, (struct CQuickLinkInfoPriv *)&ppv);
          if ( MruDataList >= 0 )
            ++v7;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    ++v6;
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&ppv);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&QuickShareTargetList_QueryTargets_Stop,
      (unsigned int)MruDataList);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)MruDataList;
}
