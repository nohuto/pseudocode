/*
 * XREFs of ?_HideUnhideFolder@CCachedFolderPath@@AEAAJ_NPEAH@Z @ 0x1803E1C64
 * Callers:
 *     ?HideFolder@CCachedFolderPath@@UEAAJPEAH@Z @ 0x1803DFC70 (-HideFolder@CCachedFolderPath@@UEAAJPEAH@Z.c)
 *     ?UnhideFolder@CCachedFolderPath@@UEAAJPEAH@Z @ 0x1803E0B40 (-UnhideFolder@CCachedFolderPath@@UEAAJPEAH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 */

signed int __fastcall CCachedFolderPath::_HideUnhideFolder(LPCWSTR *this, char a2, int *a3)
{
  DWORD FileAttributesW; // edi
  signed int result; // eax
  DWORD v8; // edx

  if ( a3 )
    *a3 = 0;
  FileAttributesW = GetFileAttributesW(this[2]);
  if ( FileAttributesW == -1 )
  {
    result = ResultFromKnownLastError();
    if ( result < 0 )
      return result;
  }
  else
  {
    result = 0;
  }
  v8 = FileAttributesW | 2;
  if ( !a2 )
    v8 = FileAttributesW & 0xFFFFFFFD;
  if ( v8 != FileAttributesW )
  {
    if ( SetFileAttributesW(this[2], v8) )
    {
      result = 0;
    }
    else
    {
      result = ResultFromKnownLastError();
      if ( result < 0 )
        return result;
    }
    if ( a3 )
      *a3 = 1;
  }
  return result;
}
