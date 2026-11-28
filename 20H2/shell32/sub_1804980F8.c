/*
 * XREFs of sub_1804980F8 @ 0x1804980F8
 * Callers:
 *     sub_180498050 @ 0x180498050 (sub_180498050.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall sub_1804980F8(LPCWSTR lpRootPathName, __int64 a2)
{
  DWORD result; // eax

  result = GetFileAttributesW(lpRootPathName);
  *(_DWORD *)a2 = result;
  if ( result != -1 )
  {
    result = GetVolumeInformationW(
               lpRootPathName,
               (LPWSTR)(a2 + 4),
               0x21u,
               (LPDWORD)(a2 + 72),
               (LPDWORD)(a2 + 76),
               (LPDWORD)(a2 + 80),
               (LPWSTR)(a2 + 84),
               0x1Eu);
    *(_DWORD *)(a2 + 144) = result;
    if ( result )
    {
      result = GetTickCount();
      *(_DWORD *)(a2 + 148) = result;
    }
  }
  return result;
}
