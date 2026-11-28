/*
 * XREFs of __report_rangecheckfailure @ 0x18008A460
 * Callers:
 *     InitExeName @ 0x180015018 (InitExeName.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18001BAD0 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     OutputDebugStringA @ 0x180043BA0 (OutputDebugStringA.c)
 *     VerFindFileW @ 0x1800B7920 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x1800BC450 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x1800C0CF0 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x1800C268C (DeriveReadingLayout.c)
 *     GetInstalledMUILanguages @ 0x1800F6000 (GetInstalledMUILanguages.c)
 * Callees:
 *     __report_securityfailure @ 0x18008A47C (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
