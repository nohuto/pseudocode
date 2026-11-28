/*
 * XREFs of ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x180003A40
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x180003B98 (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x180003BF0 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x180003E00 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x180003F88 (-Update@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x180004080 (-Update@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x1800A44A0 (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x1803FA4B4 (-OverrideVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QE.c)
 *     ?ReadDetailsContainerSizerValuesFromStream@@YAJPEAUIStream@@PEAK1@Z @ 0x180537A2C (-ReadDetailsContainerSizerValuesFromStream@@YAJPEAUIStream@@PEAK1@Z.c)
 */

__int64 __fastcall CDetailsContainer::LayoutInitialized(CDetailsContainer *this)
{
  unsigned int v1; // ebx
  CDetailsContainer *v2; // rsi
  unsigned int v4; // ebp
  struct IStream *v5; // rcx
  unsigned int v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+24h] [rbp-34h] BYREF
  struct IStream *v9; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  v2 = (CDetailsContainer *)((char *)this - 224);
  v9 = 0LL;
  v7 = 0;
  v4 = 0;
  v8 = 0;
  if ( (int)CElementWithSite::GetPersistStream((CDetailsContainer *)((char *)this - 224), 2, 0, &v9) >= 0 )
  {
    ReadDetailsContainerSizerValuesFromStream(v9, &v7, &v8);
    v1 = v7;
    v4 = v8;
  }
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::Update(
    (char *)this + 48,
    *((_QWORD *)this - 1),
    *((_QWORD *)this + 5),
    v1);
  if ( (*((_BYTE *)this + 72) & 1) != 0 && (*((_DWORD *)this + 18) & 0x20000) != 0 )
  {
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible((char *)this + 80, 0LL);
    *((_DWORD *)this + 25) = 131074;
    *((_DWORD *)this + 26) = 131074;
  }
  else
  {
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::Update(
      (char *)this + 80,
      *((_QWORD *)this - 1),
      *((_QWORD *)this + 5),
      v4);
  }
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(v2);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 48);
  if ( (*((_BYTE *)this + 72) & 1) != 0 )
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 80);
    if ( (*((_BYTE *)this + 104) & 1) != 0 )
      CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible(
        (char *)this + 80,
        0LL);
  }
  CDetailsContainer::_Update(v2);
  v5 = v9;
  *((_BYTE *)this + 32) = 1;
  if ( v5 )
    ((void (__fastcall *)(struct IStream *))v5->lpVtbl->Release)(v5);
  return 0LL;
}
