/*
 * XREFs of sub_14001E570 @ 0x14001E570
 * Callers:
 *     sub_14001E4A4 @ 0x14001E4A4 (sub_14001E4A4.c)
 *     sub_140030930 @ 0x140030930 (sub_140030930.c)
 *     sub_1400321B4 @ 0x1400321B4 (sub_1400321B4.c)
 *     sub_1400325D0 @ 0x1400325D0 (sub_1400325D0.c)
 *     sub_14006D180 @ 0x14006D180 (sub_14006D180.c)
 *     sub_14006D630 @ 0x14006D630 (sub_14006D630.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140066910 @ 0x140066910 (sub_140066910.c)
 *     sub_140066964 @ 0x140066964 (sub_140066964.c)
 */

__int64 __fastcall sub_14001E570(int a1)
{
  __int64 v1; // rdi
  DWORD v2; // esi
  PVOID v3; // rax
  PVOID v5; // rcx
  NTSTATUS v6; // eax
  __int64 v7; // r8
  DWORD LastError; // eax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  PVOID v11; // rcx

  v1 = a1;
  v2 = 0;
  v3 = qword_1400AA190[a1];
  if ( !v3 )
    return v2;
  v5 = qword_1400AA190[a1];
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140066910(*((_QWORD *)off_1400A5178 + 2), 27LL, off_1400A5178, (unsigned int)v1, v3);
    v5 = qword_1400AA190[v1];
  }
  if ( WaitForSingleObject(v5, 0) )
  {
    v6 = TpSimpleTryPost(sub_140066050, qword_1400AA190[v1], 0LL);
    if ( v6 >= 0 )
    {
      qword_1400AA190[v1] = 0LL;
      Sleep(0x3E8u);
      goto LABEL_24;
    }
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 28LL, &unk_140092808, (unsigned int)v6);
    }
    if ( !TerminateProcess(qword_1400AA190[v1], 0x3E3u) )
    {
      LastError = GetLastError();
      v2 = LastError;
      v10 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178 )
        goto LABEL_24;
      if ( (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0 || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
LABEL_20:
        if ( v10 != &off_1400A5178 && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 4u )
          sub_140066910(v10[2], 30LL, v7, (unsigned int)v1, qword_1400AA190[v1]);
        goto LABEL_24;
      }
      sub_140066964(*((_QWORD *)off_1400A5178 + 2), v9, v7, (unsigned int)v1, qword_1400AA190[v1], LastError);
    }
    v10 = off_1400A5178;
    goto LABEL_20;
  }
LABEL_24:
  v11 = qword_1400AA190[v1];
  if ( v11 )
    CloseHandle(v11);
  qword_1400AA190[v1] = 0LL;
  return v2;
}
