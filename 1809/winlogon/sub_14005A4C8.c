/*
 * XREFs of sub_14005A4C8 @ 0x14005A4C8
 * Callers:
 *     sub_140057990 @ 0x140057990 (sub_140057990.c)
 *     sub_140057D60 @ 0x140057D60 (sub_140057D60.c)
 *     sub_140058400 @ 0x140058400 (sub_140058400.c)
 *     sub_140068880 @ 0x140068880 (sub_140068880.c)
 *     sub_140068F2C @ 0x140068F2C (sub_140068F2C.c)
 * Callees:
 *     sub_140059988 @ 0x140059988 (sub_140059988.c)
 *     sub_140059AFC @ 0x140059AFC (sub_140059AFC.c)
 *     sub_14005A80C @ 0x14005A80C (sub_14005A80C.c)
 *     sub_14005A860 @ 0x14005A860 (sub_14005A860.c)
 */

__int64 __fastcall sub_14005A4C8(__int64 a1, DWORD a2, __int64 a3)
{
  DWORD v3; // edi
  NTSTATUS v5; // eax
  HANDLE v6; // r14
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  DWORD TickCount; // ebp
  DWORD v11; // ebx
  DWORD v12; // r15d
  NTSTATUS v14; // eax

  v3 = a2;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_14005A80C(*((_QWORD *)off_1400A5178 + 2), 30LL, a3, *(_QWORD *)(a1 + 24), a2);
  }
  while ( 1 )
  {
    v5 = RtlEnterCriticalSection(&stru_1400AA458);
    RtlNtStatusToDosError(v5);
    if ( !dword_1400AA128 )
    {
      v14 = RtlLeaveCriticalSection(&stru_1400AA458);
      RtlNtStatusToDosError(v14);
      return 1LL;
    }
    v6 = sub_140059AFC(*(HANDLE *)(a1 + 24));
    v7 = RtlLeaveCriticalSection(&stru_1400AA458);
    RtlNtStatusToDosError(v7);
    if ( !v6 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140059988(*((_QWORD *)off_1400A5178 + 2), 0x1Fu, (__int64)&unk_1400918E8, *(_QWORD *)(a1 + 24));
      }
      return 1LL;
    }
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_14005A860(*((_QWORD *)off_1400A5178 + 2), v8, v9, v6, *(_QWORD *)(a1 + 24), v3);
    }
    TickCount = GetTickCount();
    v11 = WaitForSingleObjectEx(v6, v3, 0);
    v12 = GetTickCount();
    CloseHandle(v6);
    if ( v11 == 258 || v3 <= v12 - TickCount )
      break;
    if ( v3 != -1 )
      v3 += TickCount - v12;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140059988(*((_QWORD *)off_1400A5178 + 2), 0x21u, (__int64)&unk_1400918E8, *(_QWORD *)(a1 + 24));
  }
  return 0LL;
}
