/*
 * XREFs of sub_14003108C @ 0x14003108C
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

void *sub_14003108C()
{
  void *result; // rax

  if ( dword_1400AA238 )
  {
    dword_1400AA238 = 0;
    while ( dword_1400AA4B8 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 42LL, &unk_14008AEF8);
      }
      Sleep(0x1F4u);
    }
    if ( phNewWaitObject )
    {
      RtlDeregisterWait(phNewWaitObject);
      CloseHandle(hObject);
    }
    RtlDeleteCriticalSection(&stru_1400AA4C0);
    result = memset(&stru_1400AA4C0, 0, sizeof(stru_1400AA4C0));
  }
  hToken = 0LL;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    return (void *)sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 43LL, &unk_14008AEF8);
  }
  return result;
}
