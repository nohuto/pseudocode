/*
 * XREFs of sub_14007E564 @ 0x14007E564
 * Callers:
 *     sub_14006A480 @ 0x14006A480 (sub_14006A480.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14007E380 @ 0x14007E380 (sub_14007E380.c)
 *     sub_140080E0C @ 0x140080E0C (sub_140080E0C.c)
 */

_UNKNOWN **__fastcall sub_14007E564(int *a1)
{
  _UNKNOWN **result; // rax
  int Data; // [rsp+38h] [rbp+10h] BYREF

  if ( dword_1400AB510 != 1 )
    sub_140080E0C();
  if ( !qword_1400AB520 )
    sub_140080E0C();
  result = (_UNKNOWN **)sub_14007E380(L"RespecializeOptional", (LPBYTE)&Data);
  if ( !(_DWORD)result && Data == 1 && *a1 )
  {
    result = &off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      result = (_UNKNOWN **)sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x17u, (__int64)&unk_140097120, *a1);
    }
    *a1 = 0;
  }
  return result;
}
