/*
 * XREFs of ?GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x18041F3D0
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18041F038 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x18041EBF8 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 */

const wchar_t *__fastcall GetFallbackSaveLocationPropertyName(int a1, struct ILibraryDescription *a2)
{
  if ( a1 == 2 || a1 == 1 && DoesCurrentUserOwnLibrary(a2) )
    return L"IsFallbackSaveLocation";
  else
    return L"IsFallbackNonOwnerSaveLocation";
}
