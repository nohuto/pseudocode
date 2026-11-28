/*
 * XREFs of ?_WriteDataPoint@CDevicesCharmSQMWriter@@AEAAJXZ @ 0x1803C56D8
 * Callers:
 *     ?WriteDatapointForCancel@CDevicesCharmSQMWriter@@UEAAJ_N@Z @ 0x1803C4F30 (-WriteDatapointForCancel@CDevicesCharmSQMWriter@@UEAAJ_N@Z.c)
 *     ?WriteDatapointForPlayTo@CDevicesCharmSQMWriter@@UEAAJ_N0I@Z @ 0x1803C51B0 (-WriteDatapointForPlayTo@CDevicesCharmSQMWriter@@UEAAJ_N0I@Z.c)
 *     ?WriteDatapointForPrint@CDevicesCharmSQMWriter@@UEAAJ_NI0@Z @ 0x1803C51D0 (-WriteDatapointForPrint@CDevicesCharmSQMWriter@@UEAAJ_NI0@Z.c)
 *     ?WriteDatapointForProjectTo@CDevicesCharmSQMWriter@@UEAAJXZ @ 0x1803C52E0 (-WriteDatapointForProjectTo@CDevicesCharmSQMWriter@@UEAAJXZ.c)
 *     ?WriteDatapointForTapToSend@CDevicesCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803C5300 (-WriteDatapointForTapToSend@CDevicesCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801ACD08 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::_WriteDataPoint(CDevicesCharmSQMWriter *this)
{
  bool v2; // zf
  unsigned int v3; // eax
  unsigned int v4; // r9d
  unsigned int v5; // eax
  unsigned int v6; // r8d
  unsigned int cPrintTargetsOffline; // eax
  _SQM_STREAM_ENTRY_EX rgStreamEntries[15]; // [rsp+30h] [rbp-D0h] BYREF

  memset_0(rgStreamEntries, 0, sizeof(rgStreamEntries));
  WinSqmCreateStringStreamEntryEx(rgStreamEntries, this->_spszSourceUserAppModelID._pszStringData);
  WinSqmCreateStringStreamEntryEx(&rgStreamEntries[1], this->_spszSourceAppPackageFullName._pszStringData);
  rgStreamEntries[2].val.dwVal = this->_sourceAppContracts;
  rgStreamEntries[2].cbStruct = 16;
  rgStreamEntries[2].dwType = 1;
  WinSqmCreateStringStreamEntryEx(&rgStreamEntries[3], this->_szFormats);
  v2 = !this->_fCharmLaunchedFromApp;
  rgStreamEntries[4].val.dwVal = this->_cSelectedItems;
  rgStreamEntries[5].val.dwVal = this->_nTargetItemListIndex;
  rgStreamEntries[6].val.dwVal = this->_targetAction;
  rgStreamEntries[7].val.dwVal = this->_cPrintTargets;
  rgStreamEntries[8].val.dwVal = this->_cPlayTargets;
  rgStreamEntries[9].val.dwVal = this->_cSendTargets;
  v3 = !v2;
  rgStreamEntries[4].cbStruct = v4;
  v2 = !this->_fMoreLinkClicked;
  rgStreamEntries[10].val.dwVal = v3;
  rgStreamEntries[11].val.dwVal = this->_sourceAppContractsTimedOut;
  v5 = !v2;
  rgStreamEntries[4].dwType = v6;
  v2 = !this->_fTargetIsOffline;
  rgStreamEntries[12].val.dwVal = v5;
  rgStreamEntries[5].cbStruct = v4;
  rgStreamEntries[13].val.dwVal = !v2;
  cPrintTargetsOffline = this->_cPrintTargetsOffline;
  rgStreamEntries[5].dwType = v6;
  rgStreamEntries[6].cbStruct = v4;
  rgStreamEntries[6].dwType = v6;
  rgStreamEntries[7].cbStruct = v4;
  rgStreamEntries[7].dwType = v6;
  rgStreamEntries[8].cbStruct = v4;
  rgStreamEntries[8].dwType = v6;
  rgStreamEntries[9].cbStruct = v4;
  rgStreamEntries[9].dwType = v6;
  rgStreamEntries[10].cbStruct = v4;
  rgStreamEntries[10].dwType = v6;
  rgStreamEntries[11].cbStruct = v4;
  rgStreamEntries[11].dwType = v6;
  rgStreamEntries[12].cbStruct = v4;
  rgStreamEntries[12].dwType = v6;
  rgStreamEntries[13].cbStruct = v4;
  rgStreamEntries[13].dwType = v6;
  rgStreamEntries[14].cbStruct = v4;
  rgStreamEntries[14].dwType = v6;
  rgStreamEntries[14].val.dwVal = cPrintTargetsOffline;
  WinSqmAddToStreamEx(0LL, 10793LL, 15LL, rgStreamEntries, 0);
  return 0LL;
}
