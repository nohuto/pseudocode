/*
 * XREFs of sub_14001A220 @ 0x14001A220
 * Callers:
 *     sub_140008F34 @ 0x140008F34 (sub_140008F34.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140012918 @ 0x140012918 (sub_140012918.c)
 *     sub_140013230 @ 0x140013230 (sub_140013230.c)
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_1400160C0 @ 0x1400160C0 (sub_1400160C0.c)
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_140032634 @ 0x140032634 (sub_140032634.c)
 *     sub_140055DB4 @ 0x140055DB4 (sub_140055DB4.c)
 *     sub_14005D110 @ 0x14005D110 (sub_14005D110.c)
 *     sub_14005EF9C @ 0x14005EF9C (sub_14005EF9C.c)
 *     sub_14005F22C @ 0x14005F22C (sub_14005F22C.c)
 *     sub_140060A60 @ 0x140060A60 (sub_140060A60.c)
 *     sub_140063930 @ 0x140063930 (sub_140063930.c)
 *     sub_140068470 @ 0x140068470 (sub_140068470.c)
 *     sub_14006BBC8 @ 0x14006BBC8 (sub_14006BBC8.c)
 *     sub_1400715C8 @ 0x1400715C8 (sub_1400715C8.c)
 *     sub_140072DA0 @ 0x140072DA0 (sub_140072DA0.c)
 *     sub_14007379C @ 0x14007379C (sub_14007379C.c)
 * Callees:
 *     memcpy @ 0x140039602 (memcpy.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

void *__fastcall sub_14001A220(unsigned __int16 a1, __int64 a2)
{
  void *v2; // rsi
  int v3; // r14d
  HRSRC Resource; // rax
  HGLOBAL v6; // rax
  _WORD *v7; // rax
  _WORD *v8; // rbx
  unsigned __int16 v9; // ax
  char *v10; // rbx
  int i; // edi
  char *v12; // rbx
  size_t v13; // rbp
  HANDLE ProcessHeap; // rax
  void *v15; // rax
  DWORD LastError; // eax
  DWORD v18; // ebx
  _QWORD *v19; // rcx
  DWORD v20; // eax

  v2 = 0LL;
  v3 = 0;
  if ( a2 )
  {
    if ( NtCurrentTeb()->IsImpersonating )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 19LL, &unk_14008B430);
      }
    }
    else
    {
      if ( ImpersonateLoggedOnUser(*(HANDLE *)(a2 + 136)) )
        goto LABEL_4;
      LastError = GetLastError();
      v18 = LastError;
      v19 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, LastError);
        v19 = off_1400A5178;
      }
      if ( !v18 )
      {
LABEL_4:
        v3 = 1;
      }
      else if ( v19 != &off_1400A5178 && (*((_BYTE *)v19 + 28) & 1) != 0 && *((_BYTE *)v19 + 25) >= 2u )
      {
        sub_140055C28(v19[2], 20LL, &unk_14008B430, v18);
      }
    }
  }
  Resource = FindResourceExW(0LL, (LPCWSTR)6, (LPCWSTR)((a1 >> 4) + 1), 0);
  if ( Resource )
  {
    v6 = LoadResource(0LL, Resource);
    if ( v6 )
    {
      v7 = LockResource(v6);
      v8 = v7;
      if ( v7 )
      {
        v9 = *v7;
        v10 = (char *)(v8 + 1);
        for ( i = a1 & 0xF; i; --i )
        {
          v12 = &v10[2 * v9];
          v9 = *(_WORD *)v12;
          v10 = v12 + 2;
        }
        v13 = 2LL * v9;
        ProcessHeap = GetProcessHeap();
        v15 = HeapAlloc(ProcessHeap, 8u, v13 + 2);
        v2 = v15;
        if ( v15 )
          memcpy(v15, v10, v13);
      }
    }
  }
  if ( v3 )
  {
    if ( !RevertToSelf() )
    {
      v20 = GetLastError();
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 25LL, &unk_14008B1C8, v20);
      }
    }
  }
  return v2;
}
