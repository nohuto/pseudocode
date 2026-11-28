/*
 * XREFs of sub_18030215C @ 0x18030215C
 * Callers:
 *     sub_180309B49 @ 0x180309B49 (sub_180309B49.c)
 * Callees:
 *     <none>
 */

DPI_AWARENESS_CONTEXT __fastcall sub_18030215C(__int64 a1)
{
  DPI_AWARENESS_CONTEXT result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return SetThreadDpiAwarenessContext(**(DPI_AWARENESS_CONTEXT **)a1);
  }
  return result;
}
