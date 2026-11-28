/*
 * XREFs of ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x180280A44
 * Callers:
 *     _lambda_476cfe7c42f2113f755a146130cae64f_::operator() @ 0x1802807BC (_lambda_476cfe7c42f2113f755a146130cae64f_--operator().c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     SHChangeNotifyRegisterThread @ 0x1800997F0 (SHChangeNotifyRegisterThread.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     SHOpenPropSheetW @ 0x1802810A0 (SHOpenPropSheetW.c)
 */

void __fastcall ExecutePropSheet(IDataObject *pdtobj, LPCWSTR pStartPage, CLSID *pclsidDefault)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  ULONG_PTR Cookie; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)pdtobj, (__int64)&ShellTask_PropSheet_PropSheetThread_Start, (__int64)pclsidDefault);
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  Cookie = 0LL;
  ActivateActCtx(0LL, &Cookie);
  SHOpenPropSheetW(0LL, 0LL, 0, pclsidDefault, pdtobj, 0LL, pStartPage);
  DeactivateActCtx(0, Cookie);
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, (__int64)&ShellTask_PropSheet_PropSheetThread_Stop, v7);
}
