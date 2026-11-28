/*
 * XREFs of _anonymous_namespace_::GetThumbnailDataType @ 0x1802E12E4
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x1802E42F0 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall anonymous_namespace_::GetThumbnailDataType(const unsigned __int8 *pBuffer, unsigned int bufferSize)
{
  int v2; // r8d
  int result; // eax
  bool v4; // zf
  char magicHeader[4]; // [rsp+38h] [rbp+10h] BYREF

  if ( bufferSize < 0xC )
    return 2;
  v2 = *((_DWORD *)pBuffer + 1) * *((_DWORD *)pBuffer + 2);
  *(_DWORD *)magicHeader = *(_DWORD *)pBuffer;
  if ( bufferSize - 12 != 4 * v2 )
    return 2;
  result = StrCmpNCA(magicHeader, "NTPW", 4);
  if ( result )
  {
    v4 = StrCmpNCA(magicHeader, "NTTS", 4) == 0;
    result = 1;
    if ( !v4 )
      return 2;
  }
  return result;
}
