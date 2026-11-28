/*
 * XREFs of ?get_Description@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18007E950
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSharingStatus@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAAJXZ @ 0x18007E708 (-GetSharingStatus@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::get_Description(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *this,
        HSTRING *a2)
{
  int SharingStatus; // eax
  HSTRING *v5; // r8
  int ResourceStringById; // ebx
  __int64 v7; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SharingStatus = SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::GetSharingStatus(this);
  if ( SharingStatus < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      160LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.h",
      (const char *)(unsigned int)SharingStatus);
  if ( *((_DWORD *)this + 60) == 1 )
  {
    if ( *((_DWORD *)this + 61) == 1 )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_RemoteDesktop_CheckBox_Discovery_PrivateAndDomain_Description",
                             a2,
                             v5);
      if ( ResourceStringById < 0 )
      {
        v7 = 164LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v7,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.h",
          (const char *)(unsigned int)ResourceStringById,
          v9);
        return (unsigned int)ResourceStringById;
      }
      return 0LL;
    }
LABEL_11:
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_RemoteDesktop_CheckBox_Discovery_Description",
                           a2,
                           v5);
    if ( ResourceStringById < 0 )
    {
      v7 = 172LL;
      goto LABEL_7;
    }
    return 0LL;
  }
  if ( *((_DWORD *)this + 61) != 1 )
    goto LABEL_11;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_RemoteDesktop_CheckBox_Discovery_Domain_Description",
                         a2,
                         v5);
  if ( ResourceStringById < 0 )
  {
    v7 = 168LL;
    goto LABEL_7;
  }
  return 0LL;
}
