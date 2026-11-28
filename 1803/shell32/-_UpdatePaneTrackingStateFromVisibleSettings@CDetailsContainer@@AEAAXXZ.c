/*
 * XREFs of ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x180008068
 * Callers:
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x180007E24 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x180008130 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x180008548 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 */

void __fastcall CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(CDetailsContainer *this)
{
  char *v1; // rbx

  v1 = (char *)this + 264;
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 264);
  if ( (v1[24] & 1) != 0 )
  {
    *((_DWORD *)this + 61) = 1;
  }
  else
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 296);
    *((_DWORD *)this + 61) = 2 * (*((_BYTE *)this + 320) & 1);
  }
}
