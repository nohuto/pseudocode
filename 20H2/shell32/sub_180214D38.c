/*
 * XREFs of sub_180214D38 @ 0x180214D38
 * Callers:
 *     sub_180217A00 @ 0x180217A00 (sub_180217A00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180214D38(__int64 a1, _QWORD *a2)
{
  HANDLE EventW; // rax
  unsigned int v4; // ebx
  signed int LastError; // eax

  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *a2 = EventW;
  v4 = 0;
  if ( !EventW )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v4;
}
