/*
 * XREFs of sub_1804487D0 @ 0x1804487D0
 * Callers:
 *     sub_180448544 @ 0x180448544 (sub_180448544.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804487D0(__int64 a1)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rcx
  unsigned int DriveNumberW; // eax

  v2 = 2555907;
  v3 = *(const WCHAR **)(a1 + 240);
  if ( v3 )
  {
    if ( !PathIsUNCW(v3) )
    {
      DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)(a1 + 240));
      if ( (unsigned int)SHCORE_174(DriveNumberW) == 2 )
        return (unsigned int)-2144927730;
    }
  }
  return v2;
}
