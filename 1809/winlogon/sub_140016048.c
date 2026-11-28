/*
 * XREFs of sub_140016048 @ 0x140016048
 * Callers:
 *     sub_1400289D8 @ 0x1400289D8 (sub_1400289D8.c)
 *     sub_140064FC0 @ 0x140064FC0 (sub_140064FC0.c)
 * Callees:
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

BOOLEAN __fastcall sub_140016048(__int64 a1, int a2)
{
  __int64 v2; // rcx
  NTSTATUS IsProtectedUser; // eax
  DWORD LastError; // eax
  DWORD v6; // ebx
  _QWORD *v7; // rcx
  BOOLEAN ProtectedUser; // [rsp+38h] [rbp+10h] BYREF

  ProtectedUser = 0;
  if ( a2 )
    v2 = *(_QWORD *)(a1 + 32);
  else
    v2 = *(_QWORD *)(a1 + 24);
  if ( !v2 )
    return 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v2 + 136)) )
    goto LABEL_5;
  LastError = GetLastError();
  v6 = LastError;
  v7 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, LastError);
    v7 = off_1400A5178;
  }
  if ( !v6 )
  {
LABEL_5:
    IsProtectedUser = SeciIsProtectedUser(&ProtectedUser);
    if ( IsProtectedUser < 0
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 38LL, &unk_14008B148, (unsigned int)IsProtectedUser);
    }
    sub_140019BDC();
  }
  else if ( v7 != &off_1400A5178 && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
  {
    sub_140055C28(v7[2], 37LL, &unk_14008B148, v6);
  }
  return ProtectedUser;
}
