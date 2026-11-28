/*
 * XREFs of __report_rangecheckfailure @ 0x18007AAE8
 * Callers:
 *     InitExeName @ 0x18000903C (InitExeName.c)
 *     OutputDebugStringA @ 0x180038C50 (OutputDebugStringA.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x180042E24 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     VerFindFileW @ 0x1800A2750 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x1800A6DC0 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x1800AB890 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x1800AE080 (DeriveReadingLayout.c)
 *     GetAppModelVersion @ 0x1800CE920 (GetAppModelVersion.c)
 *     GetInstalledMUILanguages @ 0x1800E1D5C (GetInstalledMUILanguages.c)
 * Callees:
 *     __report_securityfailure @ 0x18007AAFC (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
