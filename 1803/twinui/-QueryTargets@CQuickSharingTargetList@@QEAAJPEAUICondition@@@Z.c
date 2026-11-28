/*
 * XREFs of ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18030BEE4
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x180309A30 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1802AD6EC (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x180307BFC (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x180307E1C (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x18030B420 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x18030BA88 (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x18030C9E0 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 *     ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ @ 0x18030CA30 (-_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803C3718 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall CQuickSharingTargetList::QueryTargets(CQuickSharingTargetList *this, struct ICondition *a2)
{
  CQuickSharingTargetList *v4; // rcx
  int v5; // esi
  unsigned int v6; // edi
  int MruDataList; // ebx
  __int64 v8; // r8
  struct IQueryContinue *v9; // r9
  void *ppv; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v12[136]; // [rsp+28h] [rbp-31h] BYREF
  struct IPropertyStore *v13; // [rsp+D0h] [rbp+77h] BYREF
  struct IMruDataList2 *v14; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&QuickShareTargetList_QueryTargets_Start);
  CQuickLinkList::_ClearList(this);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v5 = 0;
  v6 = 0;
  MruDataList = CQuickSharingTargetList::GetMruDataList(v4, &v14);
  while ( !MruDataList )
  {
    if ( v6 >= 0x14 )
      break;
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&ppv);
    MruDataList = GetQuickLinkAtIndex(v14, v5, (struct QUICK_LINK_INFO_PRIV *)v12);
    if ( !MruDataList )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v13 = 0LL;
      MruDataList = CQuickLinkInfoPriv::_EnsurePropertyStore(&ppv);
      if ( MruDataList >= 0 )
      {
        v13 = 0LL;
        MruDataList = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
                        ppv,
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        &v13);
      }
      if ( MruDataList >= 0 )
      {
        if ( (unsigned int)DoesPropertyStoreMatchCondition(v13, a2, v8, v9) )
        {
          MruDataList = CQuickLinkList::Add(this, (struct CQuickLinkInfoPriv *)&ppv);
          if ( MruDataList >= 0 )
            ++v6;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
    ++v5;
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&ppv);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&QuickShareTargetList_QueryTargets_Stop,
      MruDataList);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)MruDataList;
}
