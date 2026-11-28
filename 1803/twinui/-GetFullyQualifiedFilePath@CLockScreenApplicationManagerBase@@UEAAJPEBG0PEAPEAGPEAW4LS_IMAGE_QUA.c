/*
 * XREFs of ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1803CD120
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003C9FC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003CA30 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180143C78 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     WPP_SF_Sd @ 0x180198F78 (WPP_SF_Sd.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1803CEABC (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::GetFullyQualifiedFilePath(
        CLockScreenApplicationManagerBase *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        enum LS_IMAGE_QUALIFIERS *a5,
        unsigned int *a6)
{
  HRESULT FullyQualifiedFilePath; // ebx
  CLockScreenApplicationManagerBase *v10; // rcx
  _QWORD *v11; // rcx
  USHORT v12; // dx
  void **ppv; // [rsp+20h] [rbp-60h]
  void **ppva; // [rsp+20h] [rbp-60h]
  struct IPropertyStore *v16; // [rsp+40h] [rbp-40h] BYREF
  void *v17; // [rsp+48h] [rbp-38h] BYREF
  __int128 v18; // [rsp+50h] [rbp-30h] BYREF
  int v19; // [rsp+60h] [rbp-20h]
  __int128 v20; // [rsp+64h] [rbp-1Ch]
  int v21; // [rsp+74h] [rbp-Ch]

  *a4 = 0LL;
  *(_DWORD *)a5 = 0;
  *a6 = 100;
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             a2,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             &v17);
  if ( FullyQualifiedFilePath >= 0 )
  {
    v19 = 15;
    v18 = PKEY_AppUserModel_PackageInstallPath;
    v21 = 21;
    v20 = PKEY_AppUserModel_PackageFullName;
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v16, 0LL);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v16);
    ppva = (void **)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
    FullyQualifiedFilePath = (*(__int64 (__fastcall **)(void *, __int128 *, __int64))(*(_QWORD *)v17 + 80LL))(
                               v17,
                               &v18,
                               2LL);
    if ( FullyQualifiedFilePath < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_11;
      v12 = 26;
    }
    else
    {
      FullyQualifiedFilePath = CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
                                 v10,
                                 (const unsigned __int16 *)a2,
                                 a3,
                                 v16,
                                 a4,
                                 a5,
                                 a6);
      if ( FullyQualifiedFilePath >= 0 )
        goto LABEL_11;
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_11;
      v12 = 25;
    }
    LODWORD(ppva) = FullyQualifiedFilePath;
    WPP_SF_Sd(v11[2], v12, &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids, (const wchar_t *)a2, ppva);
LABEL_11:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v16);
    return (unsigned int)FullyQualifiedFilePath;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    LODWORD(ppv) = FullyQualifiedFilePath;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
      (const wchar_t *)a2,
      ppv);
  }
  return (unsigned int)FullyQualifiedFilePath;
}
