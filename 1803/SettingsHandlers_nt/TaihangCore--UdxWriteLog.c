/*
 * XREFs of TaihangCore::UdxWriteLog @ 0x180255D5C
 * Callers:
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x180254218 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x180254484 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z.c)
 *     ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x1802548B8 (-DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ.c)
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x180254E70 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 *     ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x1802551C0 (-Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z.c)
 *     ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x1802555A0 (-Save@DictUdx@TaihangCore@@UEAA_NXZ.c)
 *     TaihangCore::UdxCreateFile @ 0x180255780 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxOpenDictFile @ 0x180255A60 (TaihangCore--UdxOpenDictFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180255B70 (TaihangCore--UdxSaveToDictFile.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     __acrt_iob_func @ 0x18001C5E0 (__acrt_iob_func.c)
 */

__int64 TaihangCore::UdxWriteLog(const wchar_t *a1, ...)
{
  FILE *v1; // rbx
  unsigned int v2; // edi
  PWSTR ppszPath; // [rsp+48h] [rbp-C0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+50h] [rbp-B8h] BYREF
  wchar_t Destination[296]; // [rsp+68h] [rbp-A0h] BYREF
  va_list ArgList; // [rsp+2F0h] [rbp+1E8h] BYREF

  va_start(ArgList, a1);
  if ( SHGetKnownFolderPath(&FOLDERID_LocalAppDataLow, 0, 0LL, &ppszPath) < 0 )
    return 0LL;
  wcscpy_s(Destination, 0x105uLL, (const wchar_t *)ppszPath);
  LocalFree(ppszPath);
  wcscat_s(Destination, 0x114uLL, L"/miniim/error.log");
  v1 = _acrt_iob_func(2u);
  if ( !v1 )
    return 0LL;
  GetLocalTime(&SystemTime);
  fwprintf(
    v1,
    L"[%d-%2d-%2d %2d:%2d:%d] ",
    SystemTime.wYear,
    SystemTime.wMonth,
    SystemTime.wDay,
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond);
  v2 = vfwprintf(v1, a1, ArgList);
  fprintf(v1, "\n");
  if ( v1 != _acrt_iob_func(2u) )
    fclose(v1);
  return v2;
}
