/*
 * XREFs of _anonymous_namespace_::GetThumbnailDataType @ 0x18025AB20
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x18025DF00 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall anonymous_namespace_::GetThumbnailDataType(int *a1, unsigned int a2)
{
  int result; // eax
  int v3; // eax
  int v4; // ecx
  int v5; // ebx
  int pszStr1; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 < 0xC )
    return 2;
  v3 = *a1;
  v4 = a1[1] * a1[2];
  pszStr1 = v3;
  if ( a2 - 12 != 4 * v4 )
    return 2;
  result = StrCmpNCA((LPCSTR)&pszStr1, "NTPW", 4);
  v5 = 0;
  if ( result )
  {
    LOBYTE(v5) = StrCmpNCA((LPCSTR)&pszStr1, "NTTS", 4) != 0;
    return v5 + 1;
  }
  return result;
}
