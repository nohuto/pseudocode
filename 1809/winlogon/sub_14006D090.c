/*
 * XREFs of sub_14006D090 @ 0x14006D090
 * Callers:
 *     sub_14006E6B0 @ 0x14006E6B0 (sub_14006E6B0.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006EEF0 @ 0x14006EEF0 (sub_14006EEF0.c)
 */

__int64 __fastcall sub_14006D090(ULONGLONG a1)
{
  unsigned int v2; // ebx
  ULONGLONG TickCount64; // rdi
  unsigned int LastError; // eax
  tagLASTINPUTINFO plii; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  TickCount64 = GetTickCount64();
  plii.dwTime = 0;
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
  {
    if ( TickCount64 - plii.dwTime < a1 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_14006EEF0(*((_QWORD *)off_1400A5178 + 2), 200LL);
      }
      return 1;
    }
  }
  else
  {
    if ( (int)GetLastError() > 0 )
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    else
      LastError = GetLastError();
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xC7u, (__int64)&unk_14008B1C8, LastError);
    }
  }
  return v2;
}
