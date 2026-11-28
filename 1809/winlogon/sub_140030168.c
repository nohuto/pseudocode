/*
 * XREFs of sub_140030168 @ 0x140030168
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_14005A6AC @ 0x14005A6AC (sub_14005A6AC.c)
 */

void sub_140030168()
{
  NTSTATUS v0; // eax
  NTSTATUS v1; // eax
  __int64 v2; // r8
  __int64 v3; // rbx
  void *v4; // rcx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  if ( dword_1400AA128 )
  {
    v0 = RtlEnterCriticalSection(&stru_1400AA458);
    RtlNtStatusToDosError(v0);
    dword_1400AA128 = 0;
    v1 = RtlLeaveCriticalSection(&stru_1400AA458);
    RtlNtStatusToDosError(v1);
    while ( 1 )
    {
      v3 = qword_1400AA448;
      if ( (__int64 *)qword_1400AA448 == &qword_1400AA448 )
        break;
      v7 = qword_1400AA448;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_14005A6AC(
          *((_QWORD *)off_1400A5178 + 2),
          12LL,
          v2,
          *(unsigned int *)(qword_1400AA448 + 16),
          *(_DWORD *)(qword_1400AA448 + 20),
          *(_QWORD *)(qword_1400AA448 + 24),
          *(_QWORD *)(qword_1400AA448 + 32),
          *(_DWORD *)(qword_1400AA448 + 48));
      }
      v4 = *(void **)(v3 + 40);
      if ( v4 )
        UnregisterWaitEx(v4, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      if ( !*(_DWORD *)(v3 + 48) )
        TerminateJobObject(*(HANDLE *)(v3 + 24), 0x42Bu);
      CloseHandle(*(HANDLE *)(v3 + 24));
      CloseHandle(*(HANDLE *)(v3 + 32));
      v5 = *(_QWORD *)v3;
      if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 || (v6 = *(_QWORD **)(v3 + 8), *v6 != v3) )
        __fastfail(3u);
      *v6 = v5;
      *(_QWORD *)(v5 + 8) = v6;
      sub_140009138((LPVOID *)&v7);
    }
    RtlDeleteCriticalSection(&stru_1400AA458);
    memset(&stru_1400AA458, 0, sizeof(stru_1400AA458));
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 13LL, &unk_1400918E8);
    }
  }
}
