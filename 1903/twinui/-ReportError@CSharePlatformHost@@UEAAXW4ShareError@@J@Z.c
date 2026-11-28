/*
 * XREFs of ?ReportError@CSharePlatformHost@@UEAAXW4ShareError@@J@Z @ 0x180387F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSharePlatformHost::ReportError(CSharePlatformHost *this, ShareError shareError, unsigned int hrShare)
{
  OriginateErrorWithResourceString(hrShare, (HINSTANCE)&CLSID_OpenControlPanel, c_rgErrorResourceMap[shareError]);
}
