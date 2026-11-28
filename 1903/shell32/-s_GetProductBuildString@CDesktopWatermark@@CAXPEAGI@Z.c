/*
 * XREFs of ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180069ED4
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18006A7B0 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall CDesktopWatermark::s_GetProductBuildString(unsigned __int16 *a1)
{
  int StringW; // ebx
  UINT v3; // edx
  char *Environment; // [rsp+28h] [rbp-E0h]
  __int64 v5; // [rsp+38h] [rbp-D0h] BYREF
  char *v6; // [rsp+40h] [rbp-C8h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+80h] [rbp-88h]
  int v9; // [rsp+88h] [rbp-80h]
  __int64 v10; // [rsp+90h] [rbp-78h]
  __int64 v11; // [rsp+98h] [rbp-70h]
  int v12; // [rsp+A0h] [rbp-68h]
  __int64 v13; // [rsp+A8h] [rbp-60h]
  int v14; // [rsp+B0h] [rbp-58h]
  WCHAR v15[128]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR Buffer[128]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v17; // [rsp+2B8h] [rbp+1B0h] BYREF

  Buffer[0] = 0;
  LoadStringW(g_hinst, 0x8154u, Buffer, 128);
  v15[0] = 0;
  StringW = 0;
  if ( RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BC"
                 "D0E251195AEB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195A"
                 "EB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         5u,
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195AEB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\8A334AA8052D"
                 "D244A647306A76B8178FA215F344") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\8A334AA8052DD244A64730"
                 "6A76B8178FA215F344") >= 0
    || RtlCheckRegistryKey(
         5u,
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\8A334AA8052DD244A647306A76B8178FA215F344") >= 0 )
  {
    v3 = 33110;
  }
  else
  {
    if ( !MEMORY[0x7FFE02C8] )
      goto LABEL_8;
    v3 = 33109;
  }
  StringW = LoadStringW(g_hinst, v3, v15, 128);
LABEL_8:
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"BuildLab";
  QueryTable.Flags = 288;
  QueryTable.EntryContext = &v5;
  QueryTable.DefaultType = 0x1000000;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  CDesktopWatermark::s_fBuildStringRequired = StringW > 0;
  v8 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v13 = 0LL;
  v14 = 0;
  v6 = &v17;
  LODWORD(v5) = 0x1000000;
  RtlQueryRegistryValuesEx(3u, &pszStart, &QueryTable, 0LL, 0LL);
  Environment = v6;
  *a1 = 0;
  StringCchPrintfW(a1, 400LL, Buffer, v15, Environment);
}
