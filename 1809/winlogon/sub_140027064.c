/*
 * XREFs of sub_140027064 @ 0x140027064
 * Callers:
 *     sub_140026490 @ 0x140026490 (sub_140026490.c)
 * Callees:
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14007E98C @ 0x14007E98C (sub_14007E98C.c)
 */

__int64 __fastcall sub_140027064(char *a1)
{
  DWORD LastError; // ebx
  unsigned int i; // edi
  PTP_WORK *v4; // r14
  PTP_WORK ThreadpoolWork; // rax
  _TP_WORK *EventW; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rdx

  LastError = 0;
  memset(a1, 0, 0x208uLL);
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
      goto LABEL_15;
    v4 = (PTP_WORK *)&a1[104 * i];
    ThreadpoolWork = CreateThreadpoolWork(pfnwk, v4, &pcbe);
    *v4 = ThreadpoolWork;
    if ( !ThreadpoolWork )
      break;
    EventW = (_TP_WORK *)CreateEventW(0LL, 1, 1, 0LL);
    v4[1] = EventW;
    if ( !EventW )
    {
      LastError = GetLastError();
      v7 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_15;
      }
      v8 = 15LL;
LABEL_11:
      sub_140055C28(v7[2], v8, &unk_14008BAD0, LastError);
      goto LABEL_15;
    }
    v4[8] = EventW;
  }
  LastError = GetLastError();
  v7 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v8 = 14LL;
    goto LABEL_11;
  }
LABEL_15:
  if ( LastError )
    sub_14007E98C(a1);
  return LastError;
}
