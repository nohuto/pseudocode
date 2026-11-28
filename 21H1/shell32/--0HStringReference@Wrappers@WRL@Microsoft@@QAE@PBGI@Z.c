/*
 * XREFs of ??0HStringReference@Wrappers@WRL@Microsoft@@QAE@PBGI@Z @ 0x69C75D4A
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x69C7835C (-Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z.c)
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z @ 0x69A37593 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

HSTRING_HEADER *__thiscall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *hstringHeader,
        PCWSTR sourceString,
        UINT32 length)
{
  unsigned int v4; // eax
  unsigned int v6; // [esp+0h] [ebp-4h]

  hstringHeader[1].Reserved.Reserved1 = 0;
  v4 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v6);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(hstringHeader, sourceString, v4, length);
  return hstringHeader;
}
