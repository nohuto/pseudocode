/*
 * XREFs of ?WriteSourceAppErrorStream@CShareCharmSQMWriter@@UEAAJW4ShareSqmSourceAppErrorType@@@Z @ 0x1803AB240
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x180161AB0 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

__int64 __fastcall CShareCharmSQMWriter::WriteSourceAppErrorStream(
        CShareCharmSQMWriter *this,
        unsigned int shareSqmSourceAppErrorType)
{
  _SQM_STREAM_ENTRY_EX rgStreamEntries[3]; // [rsp+30h] [rbp-48h] BYREF

  memset_0(rgStreamEntries, 0, sizeof(rgStreamEntries));
  WinSqmCreateStringStreamEntryEx(rgStreamEntries, this->_spszSourceAppPackageFullName._pszStringData);
  WinSqmCreateStringStreamEntryEx(&rgStreamEntries[1], this->_spszSourceUserAppModelID._pszStringData);
  rgStreamEntries[2].cbStruct = 16;
  rgStreamEntries[2].val.dwVal = shareSqmSourceAppErrorType;
  rgStreamEntries[2].dwType = 1;
  WinSqmAddToStreamEx(0LL, 11099LL, 3LL, rgStreamEntries, 0);
  return 0LL;
}
