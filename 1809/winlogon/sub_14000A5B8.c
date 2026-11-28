/*
 * XREFs of sub_14000A5B8 @ 0x14000A5B8
 * Callers:
 *     sub_14000A1D0 @ 0x14000A1D0 (sub_14000A1D0.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

DWORD __fastcall sub_14000A5B8(__int64 a1, unsigned int a2)
{
  int v2; // r14d
  HANDLE *v3; // rdi
  DWORD v4; // r15d
  DWORD v5; // esi
  DWORD result; // eax
  _DWORD *v7; // rcx
  HANDLE EventW; // rax
  __int64 v9; // rdx
  __int64 LastError; // r9
  DWORD v11; // eax

  v2 = 0;
  v3 = (HANDLE *)(a1 + 432);
  *(_QWORD *)(a1 + 432) = 0LL;
  if ( a2 > 0x1E )
    v4 = -1;
  else
    v4 = 1000 * a2;
  v5 = 0;
  result = ImpersonateLoggedOnUser(*(HANDLE *)(a1 + 136));
  if ( result )
    goto LABEL_4;
  result = GetLastError();
  v5 = result;
  v7 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    result = sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, result);
LABEL_4:
    v7 = off_1400A5178;
  }
  if ( v5 )
  {
    if ( v7 == (_DWORD *)&off_1400A5178 || (v7[7] & 0x1000) == 0 || *((_BYTE *)v7 + 25) < 2u )
      goto LABEL_31;
    v9 = 165LL;
    LastError = v5;
LABEL_21:
    result = sub_140055C28(*((_QWORD *)v7 + 2), v9, &unk_14008B1C8, LastError);
    goto LABEL_31;
  }
  v2 = 1;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *v3 = EventW;
  if ( !EventW )
  {
    result = (unsigned int)off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_31;
    }
    LastError = GetLastError();
    v9 = 166LL;
    v7 = off_1400A5178;
    goto LABEL_21;
  }
  if ( QueueUserWorkItem(Function, v3, 0x100u) )
  {
    result = WaitForSingleObject(*v3, v4);
    if ( result == 258
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      result = sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 168LL, &unk_14008B1C8);
    }
  }
  else
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v11 = GetLastError();
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 167LL, &unk_14008B1C8, v11);
    }
    result = CloseHandle(*v3);
    *v3 = 0LL;
  }
LABEL_31:
  if ( v2 )
    return RevertToSelf();
  return result;
}
