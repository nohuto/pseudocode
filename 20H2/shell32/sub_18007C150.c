/*
 * XREFs of sub_18007C150 @ 0x18007C150
 * Callers:
 *     sub_18007B17C @ 0x18007B17C (sub_18007B17C.c)
 *     sub_1803ACC6C @ 0x1803ACC6C (sub_1803ACC6C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_18007C150(const WCHAR *a1, WCHAR *a2, DWORD a3)
{
  unsigned int v4; // ebx
  DWORD LongPathNameW; // eax

  v4 = 0;
  LongPathNameW = GetLongPathNameW(a1, a2, a3);
  if ( LongPathNameW )
  {
    if ( LongPathNameW > a3 )
      return (unsigned int)-2147024774;
  }
  else
  {
    return (unsigned int)sub_180036360();
  }
  return v4;
}
