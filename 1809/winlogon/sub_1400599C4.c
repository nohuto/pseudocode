/*
 * XREFs of sub_1400599C4 @ 0x1400599C4
 * Callers:
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_1400289D8 @ 0x1400289D8 (sub_1400289D8.c)
 *     sub_140031954 @ 0x140031954 (sub_140031954.c)
 *     sub_140058654 @ 0x140058654 (sub_140058654.c)
 *     sub_140059D60 @ 0x140059D60 (sub_140059D60.c)
 *     sub_140064FC0 @ 0x140064FC0 (sub_140064FC0.c)
 *     sub_1400677C4 @ 0x1400677C4 (sub_1400677C4.c)
 *     sub_140068880 @ 0x140068880 (sub_140068880.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14005A6AC @ 0x14005A6AC (sub_14005A6AC.c)
 */

ULONG __fastcall sub_1400599C4(LPVOID *a1, int a2)
{
  _QWORD *v2; // rbx
  NTSTATUS v5; // eax
  __int64 v6; // r8
  NTSTATUS v7; // eax
  void *v9; // rcx
  void *v10; // rcx
  _QWORD *v11; // rax
  LPVOID *v12; // rcx
  void *v13; // rbx
  NTSTATUS v14; // eax

  v2 = *a1;
  v5 = RtlEnterCriticalSection(&stru_1400AA458);
  RtlNtStatusToDosError(v5);
  if ( dword_1400AA128 )
  {
    v9 = (void *)v2[3];
    if ( v9 )
      CloseHandle(v9);
    v10 = (void *)v2[4];
    if ( v10 )
      CloseHandle(v10);
    v11 = (_QWORD *)*v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2 || (v12 = (LPVOID *)v2[1], *v12 != v2) )
      __fastfail(3u);
    *v12 = v11;
    v11[1] = v12;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_14005A6AC(
        *((_QWORD *)off_1400A5178 + 2),
        14LL,
        v6,
        *((unsigned int *)v2 + 4),
        *((_DWORD *)v2 + 5),
        v2[3],
        v2[4],
        *((_DWORD *)v2 + 12));
    }
    *((_DWORD *)v2 + 13) = 0;
    v13 = (void *)v2[5];
    v14 = RtlLeaveCriticalSection(&stru_1400AA458);
    RtlNtStatusToDosError(v14);
    UnregisterWaitEx(v13, (HANDLE)((a2 != 0) - 1LL));
    return sub_140009138(a1);
  }
  else
  {
    v7 = RtlLeaveCriticalSection(&stru_1400AA458);
    return RtlNtStatusToDosError(v7);
  }
}
