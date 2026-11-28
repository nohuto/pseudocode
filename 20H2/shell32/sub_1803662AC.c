/*
 * XREFs of sub_1803662AC @ 0x1803662AC
 * Callers:
 *     sub_1803620F0 @ 0x1803620F0 (sub_1803620F0.c)
 *     sub_180364AFC @ 0x180364AFC (sub_180364AFC.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_1803662AC(__int64 a1, _QWORD *a2)
{
  _WORD *result; // rax

  result = (_WORD *)*a2;
  if ( *(_WORD *)*a2 >= 0x10u && *((_DWORD *)result + 1) == 1298625857 && *((_DWORD *)result + 2) >= 3u )
    result[1] |= 1u;
  return result;
}
