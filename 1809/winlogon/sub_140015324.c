/*
 * XREFs of sub_140015324 @ 0x140015324
 * Callers:
 *     sub_140015624 @ 0x140015624 (sub_140015624.c)
 * Callees:
 *     sub_140015468 @ 0x140015468 (sub_140015468.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140015324(__int64 a1)
{
  DWORD LastError; // ebx
  NTSTATUS v3; // eax
  unsigned __int32 v4; // esi
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp+18h] BYREF

  LastError = 0;
  TokenHandle = 0LL;
  if ( !DuplicateTokenEx(*(HANDLE *)(a1 + 136), 0x2000Cu, 0LL, SecurityImpersonation, TokenImpersonation, &TokenHandle) )
  {
    LastError = GetLastError();
    goto LABEL_16;
  }
  if ( !CheckTokenMembership(TokenHandle, Sid, (PBOOL)(a1 + 152)) )
  {
    LastError = GetLastError();
    v5 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 4u )
    {
      goto LABEL_16;
    }
    v6 = 64LL;
    v7 = LastError;
LABEL_12:
    sub_140055C28(v5[2], v6, &unk_14008B1C8, v7);
    goto LABEL_16;
  }
  if ( *(_DWORD *)(a1 + 152) )
    goto LABEL_16;
  v3 = sub_140015468(TokenHandle, &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *(_DWORD *)(a1 + 152) = v9 <= 1;
    goto LABEL_16;
  }
  LastError = RtlNtStatusToDosError(v3);
  v5 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    v6 = 65LL;
    v7 = v4;
    goto LABEL_12;
  }
LABEL_16:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return LastError;
}
