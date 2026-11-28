/*
 * XREFs of sub_1803EBBB0 @ 0x1803EBBB0
 * Callers:
 *     sub_180136450 @ 0x180136450 (sub_180136450.c)
 *     sub_1803EBAF0 @ 0x1803EBAF0 (sub_1803EBAF0.c)
 *     sub_1803EBC20 @ 0x1803EBC20 (sub_1803EBC20.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803EBBB0(PCWSTR *a1, IStream *a2)
{
  int result; // eax

  result = IStream_Write(a2, a1 + 8, 4u);
  if ( result >= 0 )
  {
    result = IStream_WriteStr(a2, a1[5]);
    if ( result >= 0 )
      return IStream_WriteStr(a2, a1[9]);
  }
  return result;
}
