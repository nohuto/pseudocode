/*
 * XREFs of ?_UpdateGFAAndGVIInfoHelper@@YAXPEBGPEAVCShare@@@Z @ 0x18046FF2C
 * Callers:
 *     ?_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z @ 0x18046FEC0 (-_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _UpdateGFAAndGVIInfoHelper(LPCWSTR lpRootPathName, struct CShare *a2)
{
  DWORD FileAttributesW; // eax
  BOOL VolumeInformationW; // eax

  FileAttributesW = GetFileAttributesW(lpRootPathName);
  *(_DWORD *)a2 = FileAttributesW;
  if ( FileAttributesW != -1 )
  {
    VolumeInformationW = GetVolumeInformationW(
                           lpRootPathName,
                           (LPWSTR)a2 + 2,
                           0x21u,
                           (LPDWORD)a2 + 18,
                           (LPDWORD)a2 + 19,
                           (LPDWORD)a2 + 20,
                           (LPWSTR)a2 + 42,
                           0x1Eu);
    *((_DWORD *)a2 + 36) = VolumeInformationW;
    if ( VolumeInformationW )
      *((_DWORD *)a2 + 37) = GetTickCount();
  }
}
