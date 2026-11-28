/*
 * XREFs of sub_1400726E0 @ 0x1400726E0
 * Callers:
 *     sub_140013230 @ 0x140013230 (sub_140013230.c)
 *     sub_1400160C0 @ 0x1400160C0 (sub_1400160C0.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_14005D110 @ 0x14005D110 (sub_14005D110.c)
 *     sub_140063930 @ 0x140063930 (sub_140063930.c)
 * Callees:
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 */

__int64 __fastcall sub_1400726E0(DWORD dwMessageId)
{
  __int64 lpBuffer; // [rsp+58h] [rbp+10h] BYREF

  lpBuffer = 0LL;
  if ( !FormatMessageW(0x1300u, 0LL, dwMessageId, 0x400u, (LPWSTR)&lpBuffer, 0, 0LL)
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    GetLastError();
    sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 0x15u, (__int64)&unk_14008B430, dwMessageId);
  }
  return lpBuffer;
}
