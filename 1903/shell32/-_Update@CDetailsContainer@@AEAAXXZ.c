/*
 * XREFs of ?_Update@CDetailsContainer@@AEAAXXZ @ 0x18000E2D0
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x18000E120 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x180019280 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x18000E278 (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x18000E4EC (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 *     ?_SetVisibility@CDetailsContainer@@AEAAXH@Z @ 0x18000E55C (-_SetVisibility@CDetailsContainer@@AEAAXH@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDetailsContainer::_Update(CDetailsContainer *this)
{
  char *v1; // r15
  int v3; // edi
  int v4; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  int v9; // ebx
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  int v14; // ebx
  int v15; // eax
  IUnknown *v16; // rcx
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v18[8]; // [rsp+38h] [rbp-28h] BYREF

  v1 = (char *)this + 272;
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 272);
  v3 = 1;
  v4 = 2 * (*((_DWORD *)v1 + 6) & 1) - 3;
  v5 = StrToID(L"PreviewContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  DirectUI::Element::SetLayoutPos(Descendent, v4);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(v1);
  LOBYTE(v4) = v1[24] & 1;
  v7 = StrToID(L"PreviewContainer");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  DirectUI::Element::SetVisible(v8, v4);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 304);
  v9 = 2 * (*((_DWORD *)this + 82) & 1) - 3;
  v10 = StrToID(L"ReadingPane");
  v11 = DirectUI::Element::FindDescendent(this, v10);
  DirectUI::Element::SetLayoutPos(v11, v9);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 304);
  LOBYTE(v9) = *((_BYTE *)this + 328) & 1;
  v12 = StrToID(L"ReadingPane");
  v13 = DirectUI::Element::FindDescendent(this, v12);
  DirectUI::Element::SetVisible(v13, v9);
  v14 = *((_DWORD *)this + 63);
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(this);
  v15 = *((_DWORD *)this + 63);
  if ( v14 != v15 )
  {
    v18[3] = 0;
    v18[7] = 0;
    v18[0] = 16;
    v18[4] = 16;
    v18[2] = v14;
    v18[1] = 1;
    v18[6] = v15;
    v18[5] = 1;
    WinSqmAddToStreamEx(0LL, 7974LL, 2LL, v18, 0);
  }
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(v1);
  if ( (v1[24] & 1) == 0 )
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 304);
    if ( (*((_BYTE *)this + 328) & 1) == 0 )
      v3 = 0;
  }
  CDetailsContainer::_SetVisibility(this, v3);
  v16 = (IUnknown *)*((_QWORD *)this + 27);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v16,
         &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 2LL);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
}
