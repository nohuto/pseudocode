/*
 * XREFs of ?WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803AB090
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x180161AB0 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 *     ?_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803AB2E4 (-_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?_UpdateSourceAndTargetType@CShareCharmSQMWriter@@AEAAXPEAUIDataTransferBroker@@@Z @ 0x1803AB5CC (-_UpdateSourceAndTargetType@CShareCharmSQMWriter@@AEAAXPEAUIDataTransferBroker@@@Z.c)
 */

__int64 __fastcall CShareCharmSQMWriter::WritePrimaryStream(
        CShareCharmSQMWriter *this,
        IDataTransferBroker *pSharingMgr)
{
  IDataTransferBroker_vtbl *v2; // rax
  wchar_t *szFileKind; // rdx
  wchar_t *pszStringData; // rdx
  unsigned int cFilteredVisibleApps; // eax
  unsigned int v8; // r9d
  unsigned int v9; // r8d
  unsigned int v11[4]; // [rsp+30h] [rbp-79h] BYREF
  _SQM_STREAM_ENTRY_EX rgStreamEntries[10]; // [rsp+40h] [rbp-69h] BYREF

  v2 = pSharingMgr->__vftable;
  v11[0] = 0;
  v2->GetTargetAppPID(pSharingMgr, v11);
  if ( v11[0] )
  {
    CShareCharmSQMWriter::_UpdateSourceAndTargetType(this, pSharingMgr);
    CShareCharmSQMWriter::_UpdateDataPackageInfo(this, pSharingMgr);
    memset_0(rgStreamEntries, 0, sizeof(rgStreamEntries));
    WinSqmCreateStringStreamEntryEx(rgStreamEntries, this->_spszSourceAppPackageFullName._pszStringData);
    WinSqmCreateStringStreamEntryEx(&rgStreamEntries[1], this->_spszSourceUserAppModelID._pszStringData);
    szFileKind = L"None";
    if ( this->_szFileKind[0] )
      szFileKind = this->_szFileKind;
    WinSqmCreateStringStreamEntryEx(&rgStreamEntries[2], szFileKind);
    pszStringData = this->_spszShareTargetAppPackageFullName._pszStringData;
    rgStreamEntries[3].val.dwVal = this->_cStorageItems;
    rgStreamEntries[4].val.dwVal = this->_shareSqmTargetType;
    rgStreamEntries[3].cbStruct = 16;
    rgStreamEntries[3].dwType = 1;
    rgStreamEntries[4].cbStruct = 16;
    rgStreamEntries[4].dwType = 1;
    WinSqmCreateStringStreamEntryEx(&rgStreamEntries[5], pszStringData);
    WinSqmCreateStringStreamEntryEx(&rgStreamEntries[6], this->_spszShareTargetUserAppModelID._pszStringData);
    rgStreamEntries[7].val.dwVal = this->_dwDataPackageSessionID;
    rgStreamEntries[8].val.dwVal = this->_shareSqmWWAAppBits;
    cFilteredVisibleApps = this->_cFilteredVisibleApps;
    rgStreamEntries[7].cbStruct = v8;
    rgStreamEntries[7].dwType = v9;
    rgStreamEntries[8].cbStruct = v8;
    rgStreamEntries[8].dwType = v9;
    rgStreamEntries[9].cbStruct = v8;
    rgStreamEntries[9].dwType = v9;
    rgStreamEntries[9].val.dwVal = cFilteredVisibleApps;
    WinSqmAddToStreamEx(0LL, 10800LL, 10LL, rgStreamEntries, 0);
  }
  return 0LL;
}
