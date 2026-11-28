/*
 * XREFs of sub_14001E5C8 @ 0x14001E5C8
 * Callers:
 *     sub_14001C09C @ 0x14001C09C (sub_14001C09C.c)
 *     sub_14001C600 @ 0x14001C600 (sub_14001C600.c)
 * Callees:
 *     sub_140021A30 @ 0x140021A30 (sub_140021A30.c)
 *     sub_140022260 @ 0x140022260 (sub_140022260.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14001E5C8(HANDLE hObj, __int64 a2, int a3)
{
  DWORD v5; // ebx
  __int64 v6; // rdx
  void *v7; // rax
  void *v8; // rdi
  DWORD v9; // eax
  DWORD LastError; // eax
  DWORD pSIRequested; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  if ( a3 )
    v6 = *(unsigned int *)(a2 + 4);
  else
    v6 = *(unsigned int *)(a2 + 8);
  v7 = (void *)sub_140022260(*(_QWORD *)(a2 + 16), v6);
  v8 = v7;
  if ( v7 )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, v7) )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 23LL, &unk_14008B7A8, LastError);
      }
    }
    sub_140021A30(v8);
  }
  else
  {
    v9 = GetLastError();
    v5 = v9;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 22LL, &unk_14008B7A8, v9);
    }
  }
  return v5;
}
