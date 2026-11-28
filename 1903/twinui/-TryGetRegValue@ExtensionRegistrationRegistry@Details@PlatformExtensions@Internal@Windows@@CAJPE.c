/*
 * XREFs of ?TryGetRegValue@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@CAJPEAUHKEY__@@PEBGKPEAXPEAK@Z @ 0x1801D0C74
 * Callers:
 *     ?Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1801CEDF8 (-Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAU.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::TryGetRegValue(
        HKEY key,
        const wchar_t *valueName,
        DWORD flags,
        void *data,
        unsigned int *dataByteCount)
{
  unsigned int ValueW; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  ValueW = RegGetValueW(key, 0LL, valueName, flags, 0LL, data, dataByteCount);
  if ( ValueW == 2 )
    ValueW = 0;
  if ( ValueW )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             0x105u,
             "internal\\onecoreuapshell\\inc\\platformextensiontools.h",
             (const char *)ValueW);
  else
    return 0;
}
