/*
 * XREFs of sub_14005A328 @ 0x14005A328
 * Callers:
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_1400289D8 @ 0x1400289D8 (sub_1400289D8.c)
 *     sub_140031954 @ 0x140031954 (sub_140031954.c)
 *     sub_140058654 @ 0x140058654 (sub_140058654.c)
 *     sub_140059D60 @ 0x140059D60 (sub_140059D60.c)
 *     sub_140064FC0 @ 0x140064FC0 (sub_140064FC0.c)
 *     sub_140068880 @ 0x140068880 (sub_140068880.c)
 * Callees:
 *     sub_14005A6AC @ 0x14005A6AC (sub_14005A6AC.c)
 *     sub_14005A72C @ 0x14005A72C (sub_14005A72C.c)
 */

__int64 __fastcall sub_14005A328(__int64 a1, UINT a2)
{
  NTSTATUS v4; // eax
  unsigned int v5; // edi
  __int64 v6; // r8
  unsigned int v7; // eax
  DWORD LastError; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  NTSTATUS v11; // eax

  v4 = RtlEnterCriticalSection(&stru_1400AA458);
  RtlNtStatusToDosError(v4);
  v5 = 0;
  if ( dword_1400AA128 )
  {
    v6 = *(unsigned int *)(a1 + 48);
    if ( (_DWORD)v6 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 3u )
      {
        sub_14005A6AC(
          *((_QWORD *)off_1400A5178 + 2),
          34LL,
          v6,
          *(unsigned int *)(a1 + 16),
          *(_DWORD *)(a1 + 20),
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 32),
          *(_DWORD *)(a1 + 48));
      }
      v5 = 1;
    }
    else
    {
      v7 = TerminateJobObject(*(HANDLE *)(a1 + 24), a2);
      *(_DWORD *)(a1 + 48) = v7;
      if ( v7 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_14005A6AC(
            *((_QWORD *)off_1400A5178 + 2),
            35LL,
            v7,
            *(unsigned int *)(a1 + 16),
            *(_DWORD *)(a1 + 20),
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(a1 + 32),
            v7);
        }
      }
      else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
             && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
             && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        LastError = GetLastError();
        sub_14005A72C(
          *((_QWORD *)off_1400A5178 + 2),
          v9,
          v10,
          LastError,
          *(_DWORD *)(a1 + 16),
          *(_DWORD *)(a1 + 20),
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 32),
          0);
      }
      v5 = *(_DWORD *)(a1 + 48);
    }
  }
  v11 = RtlLeaveCriticalSection(&stru_1400AA458);
  RtlNtStatusToDosError(v11);
  return v5;
}
