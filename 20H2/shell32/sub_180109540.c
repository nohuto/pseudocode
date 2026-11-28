/*
 * XREFs of sub_180109540 @ 0x180109540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed int __fastcall sub_180109540(__int64 a1)
{
  signed int result; // eax

  *(_DWORD *)(a1 + 24) = GetVolumeNameForVolumeMountPointW((LPCWSTR)(a1 + 32), (LPWSTR)(a1 + 554), 0x105u);
  *(_DWORD *)(a1 + 28) = GetLastError();
  result = 0;
  if ( !*(_DWORD *)(a1 + 24) )
    return sub_180036360();
  return result;
}
