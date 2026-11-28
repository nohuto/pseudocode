/*
 * XREFs of ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x1803F9B60
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x18000D1C0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x180017D6C (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x18006FC30 (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_WriteFailOnWrongSize@@YAJPEAUIStream@@PEBXK@Z @ 0x180539664 (-_WriteFailOnWrongSize@@YAJPEAUIStream@@PEBXK@Z.c)
 */

__int64 __fastcall CDetailsContainer::_SaveToStream(CDetailsContainer *this)
{
  char *v1; // rbx
  int v3; // ebp
  int v4; // esi
  int PersistStream; // ebx
  unsigned int v6; // r8d
  struct IStream *v7; // rdi
  unsigned int v8; // r8d
  int v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h] BYREF
  struct IStream *v12; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char *)this + 272;
  if ( (*((_DWORD *)this + 74) & 0x30000) != 0 )
  {
    v3 = *((_DWORD *)this + 72);
  }
  else
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 272);
    v3 = *((_DWORD *)v1 + 6);
  }
  if ( (*((_DWORD *)this + 82) & 0x30000) != 0 )
  {
    v4 = *((_DWORD *)this + 80);
  }
  else
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 304);
    v4 = *((_DWORD *)this + 82);
  }
  v12 = 0LL;
  PersistStream = CElementWithSite::GetPersistStream((IUnknown **)this, 2u, 1, &v12);
  if ( PersistStream >= 0 )
  {
    v7 = v12;
    v11 = v4;
    v10 = v3;
    PersistStream = _WriteFailOnWrongSize(v12, &v10, v6);
    if ( PersistStream >= 0 )
      PersistStream = _WriteFailOnWrongSize(v7, &v11, v8);
  }
  if ( v12 )
    ((void (__fastcall *)(struct IStream *))v12->lpVtbl->Release)(v12);
  return (unsigned int)PersistStream;
}
