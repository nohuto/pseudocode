/*
 * XREFs of sub_140068F2C @ 0x140068F2C
 * Callers:
 *     sub_140067B78 @ 0x140067B78 (sub_140067B78.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005A4C8 @ 0x14005A4C8 (sub_14005A4C8.c)
 */

__int64 __fastcall sub_140068F2C(__int64 *a1, __int64 a2, __int64 a3)
{
  DWORD LastError; // ebx
  DWORD ExitCode; // [rsp+38h] [rbp+10h] BYREF

  LastError = 0;
  ExitCode = 0;
  sub_14005A4C8(*a1, 0xFFFFFFFF, a3);
  if ( GetExitCodeProcess(*(HANDLE *)(*a1 + 32), &ExitCode) )
  {
    ExitCode = 0;
  }
  else
  {
    LastError = GetLastError();
    ExitCode = LastError;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xFu, (__int64)&unk_14008B178, LastError);
      return ExitCode;
    }
  }
  return LastError;
}
