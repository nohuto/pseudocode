/*
 * XREFs of ??0DeviceDisplayItem@@QEAA@PEBU_DEV_OBJECT@@_N@Z @ 0x180398D08
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x18039C5A8 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DeviceDisplayItem::DeviceDisplayItem(DeviceDisplayItem *this, const _DEV_OBJECT *pDevObject)
{
  *(_QWORD *)&this->_cRef = 1LL;
  this->type = DDIT_Unknown;
  this->pszDisplayName = this->szDisplayNameSystem;
  *(_QWORD *)&this->state = 0LL;
  *(_QWORD *)&this->fShowAlways = 0LL;
  *(_QWORD *)&this->fIsLocalMachine = 0LL;
  this->fIsUXReady = 0;
  *(_QWORD *)&this->fIsExpanded = 0LL;
  *(_QWORD *)&this->fIsDeviceUniquelyIdentifiable = 0LL;
  *(_QWORD *)&this->fIsNCDASWMPBasedDMS = 0LL;
  *(_QWORD *)&this->fIsMicrosoftFax = 0LL;
  this->uDSMDeviceState = 0;
  this->_pfnConstructPrinterFriendlyName = 0LL;
  this->_hInstPrintUI = 0LL;
  this->szDisplayNameSystem[0] = 0;
  this->szID[0] = 0;
  this->szIconPath[0] = 0;
  this->szDisplayNameUser[0] = 0;
  this->szStatus[0] = 0;
  this->szPrimaryCategory[0] = 0;
  *(_DWORD *)this->szzCategory = 0;
  this->szNetworkName[0] = 0;
  this->szHardwareIds[0] = 0;
  this->ftUserLastAccessTime = 0LL;
  this->ftFirstInstallDate = 0LL;
}
