/*
 * XREFs of sub_140076CF8 @ 0x140076CF8
 * Callers:
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 * Callees:
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

void *__fastcall sub_140076CF8(__int64 a1, __int64 a2, wchar_t *a3)
{
  void *result; // rax
  DWORD LastError; // eax

  *a3 = 0;
  if ( Buffer[0] || LoadStringW(0LL, 0x770u, (LPWSTR)Buffer, 128) )
    return (void *)sub_1400221D0(a3, 128LL, Buffer, a2 + 34);
  Buffer[0] = 0;
  result = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    LastError = GetLastError();
    return (void *)sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x4Eu, (__int64)&unk_14008B728, LastError);
  }
  return result;
}
