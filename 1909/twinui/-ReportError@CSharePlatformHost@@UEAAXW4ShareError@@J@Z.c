/*
 * XREFs of ?ReportError@CSharePlatformHost@@UEAAXW4ShareError@@J@Z @ 0x1803870B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSharePlatformHost::ReportError(__int64 a1, int a2, unsigned int a3)
{
  OriginateErrorWithResourceString(a3, (HINSTANCE)&_ImageBase, dword_18053E940[a2]);
}
