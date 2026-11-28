/*
 * XREFs of pfnwk @ 0x14002B9A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140059988 @ 0x140059988 (sub_140059988.c)
 */

void __fastcall pfnwk(PTP_CALLBACK_INSTANCE a1, char *a2, PTP_WORK a3)
{
  _QWORD *v4; // rcx
  int v5; // eax
  void *v6; // rcx
  DWORD LastError; // eax

  v4 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178 )
  {
    if ( (*((_BYTE *)off_1400A5178 + 28) & 1) != 0 && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140059988(*((_QWORD *)off_1400A5178 + 2), 10LL, &unk_14008BAD0, a2);
      v4 = off_1400A5178;
    }
    if ( v4 != &off_1400A5178 && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 5u )
      sub_140059988(v4[2], 11LL, &unk_14008BAD0, a2);
  }
  v5 = (*(__int64 (__fastcall **)(char *, char *, PTP_WORK))(*((_QWORD *)a2 + 2) + 16LL))(a2 + 32, a2, a3);
  v6 = (void *)*((_QWORD *)a2 + 1);
  *((_DWORD *)a2 + 6) = v5;
  if ( !SetEvent(v6)
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    LastError = GetLastError();
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 12LL, &unk_14008BAD0, LastError);
  }
}
