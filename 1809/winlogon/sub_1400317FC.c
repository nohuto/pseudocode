/*
 * XREFs of sub_1400317FC @ 0x1400317FC
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 sub_1400317FC()
{
  HANDLE CurrentProcess; // rax
  HANDLE CurrentThread; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rdx

  CurrentProcess = GetCurrentProcess();
  if ( !SetPriorityClass(CurrentProcess, 0x80u) )
  {
    v3 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      return 0LL;
    }
    v4 = 17LL;
    goto LABEL_12;
  }
  CurrentThread = GetCurrentThread();
  if ( SetThreadPriority(CurrentThread, 2) )
    return 1LL;
  v3 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v4 = 18LL;
LABEL_12:
    sub_140055C04(v3[2], v4, &unk_14008B430);
  }
  return 0LL;
}
