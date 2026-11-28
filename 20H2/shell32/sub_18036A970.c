/*
 * XREFs of sub_18036A970 @ 0x18036A970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHELL32_SHEncryptFile_0 @ 0x1803873C8 (SHELL32_SHEncryptFile_0.c)
 */

__int64 __fastcall sub_18036A970(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)SHELL32_SHEncryptFile_0(a2) )
    return (unsigned int)sub_180036360();
  return v2;
}
