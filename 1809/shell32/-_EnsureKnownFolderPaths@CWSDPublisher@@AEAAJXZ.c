/*
 * XREFs of ?_EnsureKnownFolderPaths@CWSDPublisher@@AEAAJXZ @ 0x18035C5C8
 * Callers:
 *     ?_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z @ 0x18035CAFC (-_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 */

__int64 __fastcall CWSDPublisher::_EnsureKnownFolderPaths(PWSTR *this)
{
  HRESULT v1; // ebx
  CPublishedItemsService *v3; // rcx
  unsigned __int16 v4; // dx

  v1 = 0;
  if ( this[140] || (v1 = SHGetKnownFolderPath(&FOLDERID_Libraries, 0x1000u, 0LL, this + 140), v1 >= 0) )
  {
    if ( !this[141] )
    {
      v1 = SHGetKnownFolderPath(&FOLDERID_Desktop, 0x1000u, 0LL, this + 141);
      if ( v1 < 0 )
      {
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          v4 = 197;
          goto LABEL_11;
        }
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      v4 = 196;
LABEL_11:
      WPP_SF_d(*((_QWORD *)v3 + 12), v4, (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids, v1);
    }
  }
  return (unsigned int)v1;
}
