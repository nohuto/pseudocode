/*
 * XREFs of ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ @ 0x18030CA30
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18030BEE4 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180143C78 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::_EnsurePropertyStore(void **ppv)
{
  HRESULT v1; // edi
  int v3; // ecx
  void *v4; // rax
  void *v5; // rcx
  int v6; // ecx
  void *v7; // rax
  void *v8; // rcx
  GUID fmtid; // [rsp+20h] [rbp-40h] BYREF
  DWORD pid; // [rsp+30h] [rbp-30h]
  __int16 v12; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+48h] [rbp-18h]
  void *v14; // [rsp+50h] [rbp-10h]

  v1 = 0;
  if ( !*ppv )
  {
    v1 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
    if ( v1 >= 0 )
    {
      v3 = *((_DWORD *)ppv + 16);
      if ( v3 )
      {
        pid = PKEY_DataObjectFormat.pid;
        v4 = ppv[9];
        v13 = v3;
        v5 = *ppv;
        v14 = v4;
        v12 = 4127;
        fmtid = PKEY_DataObjectFormat.fmtid;
        v1 = (*(__int64 (__fastcall **)(void *, GUID *, __int16 *))(*(_QWORD *)v5 + 48LL))(v5, &fmtid, &v12);
      }
      if ( v1 < 0 )
        goto LABEL_9;
      v6 = *((_DWORD *)ppv + 17);
      if ( v6 )
      {
        pid = 7;
        v7 = ppv[10];
        v13 = v6;
        v8 = *ppv;
        v14 = v7;
        v12 = 4127;
        fmtid = (GUID)PKEY_AppContract_SupportedFileTypes;
        v1 = (*(__int64 (__fastcall **)(void *, GUID *, __int16 *))(*(_QWORD *)v8 + 48LL))(v8, &fmtid, &v12);
      }
      if ( v1 < 0 )
LABEL_9:
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)ppv);
    }
  }
  return (unsigned int)v1;
}
