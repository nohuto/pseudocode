/*
 * XREFs of ?InitLogging@CRestorePCSettings@DataModel@SystemSettings@@AEAAXXZ @ 0x18017372C
 * Callers:
 *     ??0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ @ 0x1801732A4 (--0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 */

void __fastcall SystemSettings::DataModel::CRestorePCSettings::InitLogging(
        SystemSettings::DataModel::CRestorePCSettings *this)
{
  WCHAR Dst[264]; // [rsp+40h] [rbp-228h] BYREF

  memset_0(Dst, 0, 0x208uLL);
  if ( ExpandEnvironmentStringsW(L"%SystemRoot%\\Panther", Dst, 0x104u) )
  {
    CreateDirectoryW(Dst, 0LL);
    WdsInitialize(L"Recoverysettings", 1LL, Dst, Dst, 50393088, 0, 0LL);
  }
}
