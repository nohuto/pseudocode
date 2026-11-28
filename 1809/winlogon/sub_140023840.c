/*
 * XREFs of sub_140023840 @ 0x140023840
 * Callers:
 *     <none>
 * Callees:
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_140023A7C @ 0x140023A7C (sub_140023A7C.c)
 *     sub_1400366E4 @ 0x1400366E4 (sub_1400366E4.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

void __fastcall sub_140023840(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rbp
  unsigned int v4; // esi
  __int64 v5; // rdi
  int v6; // ebx
  __int64 v7; // rax
  unsigned int v8; // eax
  unsigned int SessionProcess; // eax
  const EVENT_DESCRIPTOR *v10; // rcx
  unsigned int v11; // eax

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 56LL, &unk_14008B1E8);
  }
  v2 = *(_DWORD *)(a1 + 48);
  v3 = 0LL;
  v4 = *(_DWORD *)(a1 + 52);
  v5 = *(_QWORD *)(a1 + 8);
  if ( (unsigned __int8)sub_1400366E4()
    && (unsigned __int8)sub_1400366E4()
    && (unsigned __int8)sub_1400366E4()
    && (unsigned int)sub_140023A7C() != 8 )
  {
    if ( v2 )
    {
      v6 = v2 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          if ( RegHandle && EtwEventEnabled(RegHandle, &stru_140088C70) )
            EtwEventWrite(RegHandle, &stru_140088C70, 0, 0LL);
          v7 = *(_QWORD *)(v5 + 24);
          if ( v7 )
            v3 = *(_QWORD *)(v7 + 136);
          v8 = DwmpNotifyUserLogon(v3);
          if ( v8
            && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x100000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 59LL, &unk_14008B1E8, v8);
          }
          if ( RegHandle )
          {
            if ( EtwEventEnabled(RegHandle, &stru_140088C60) )
              EtwEventWrite(RegHandle, &stru_140088C60, 0, 0LL);
          }
        }
        return;
      }
      sub_140019B90(&stru_140088B58);
      SessionProcess = DwmpCreateSessionProcess(v4);
      if ( SessionProcess
        && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x100000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 57LL, &unk_14008B1E8, SessionProcess);
      }
      v10 = &stru_140088B48;
    }
    else
    {
      sub_140019B90(&stru_140088B18);
      v11 = DwmpTerminateSessionProcess(v4);
      if ( v11
        && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x100000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 58LL, &unk_14008B1E8, v11);
      }
      v10 = &stru_140088B08;
    }
    sub_140019B90(v10);
  }
}
