/*
 * XREFs of ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ @ 0x18038EC90
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18038E0A8 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::_EnsurePropertyStore(CQuickLinkInfoPriv *this)
{
  HRESULT v1; // edi
  unsigned int cDataPackageFormats; // ecx
  wchar_t **prgDataPackageFormats; // rax
  IPropertyStore *pStore; // rcx
  unsigned int cFileExtension; // ecx
  wchar_t **prgFileExtension; // rax
  IPropertyStore *v8; // rcx
  _GUID fmtid; // [rsp+20h] [rbp-40h] BYREF
  unsigned int pid; // [rsp+30h] [rbp-30h]
  __int16 v12; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-18h]
  wchar_t **v14; // [rsp+50h] [rbp-10h]

  v1 = 0;
  if ( !this->_propStore._pStore )
  {
    v1 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&this->_propStore._pStore);
    if ( v1 >= 0 )
    {
      cDataPackageFormats = this->_quickLinkInfo.cDataPackageFormats;
      if ( cDataPackageFormats )
      {
        pid = PKEY_DataObjectFormat.pid;
        prgDataPackageFormats = this->_quickLinkInfo.prgDataPackageFormats;
        v13 = cDataPackageFormats;
        pStore = this->_propStore._pStore;
        v14 = prgDataPackageFormats;
        v12 = 4127;
        fmtid = PKEY_DataObjectFormat.fmtid;
        v1 = pStore->SetValue(pStore, (const _tagpropertykey *)&fmtid, (const tagPROPVARIANT *)&v12);
      }
      if ( v1 < 0 )
        goto LABEL_9;
      cFileExtension = this->_quickLinkInfo.cFileExtension;
      if ( cFileExtension )
      {
        pid = PKEY_AppContract_SupportedFileTypes.pid;
        prgFileExtension = this->_quickLinkInfo.prgFileExtension;
        v13 = cFileExtension;
        v8 = this->_propStore._pStore;
        v14 = prgFileExtension;
        v12 = 4127;
        fmtid = PKEY_AppContract_SupportedFileTypes.fmtid;
        v1 = v8->SetValue(v8, (const _tagpropertykey *)&fmtid, (const tagPROPVARIANT *)&v12);
      }
      if ( v1 < 0 )
LABEL_9:
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)this);
    }
  }
  return (unsigned int)v1;
}
