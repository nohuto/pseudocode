/*
 * XREFs of sub_14006CE54 @ 0x14006CE54
 * Callers:
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_14005628C @ 0x14005628C (sub_14005628C.c)
 *     sub_140057780 @ 0x140057780 (sub_140057780.c)
 *     sub_14005786C @ 0x14005786C (sub_14005786C.c)
 *     sub_14005BF60 @ 0x14005BF60 (sub_14005BF60.c)
 *     sub_14005C2A0 @ 0x14005C2A0 (sub_14005C2A0.c)
 *     sub_14005C760 @ 0x14005C760 (sub_14005C760.c)
 *     sub_1400632E0 @ 0x1400632E0 (sub_1400632E0.c)
 *     sub_140063640 @ 0x140063640 (sub_140063640.c)
 *     sub_14006720C @ 0x14006720C (sub_14006720C.c)
 *     sub_14007116C @ 0x14007116C (sub_14007116C.c)
 *     sub_1400719E8 @ 0x1400719E8 (sub_1400719E8.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14006CE54(__int64 a1, int a2)
{
  DWORD v2; // ebx
  void *v4; // rcx
  DWORD LastError; // eax

  v2 = 0;
  v4 = *(void **)(a1 + 136);
  if ( a2 )
  {
    if ( *(_QWORD *)(a1 + 144) )
    {
      v4 = *(void **)(a1 + 144);
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x17u, (__int64)&unk_14008B1C8);
        v4 = *(void **)(a1 + 144);
      }
    }
  }
  if ( !ImpersonateLoggedOnUser(v4) )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x18u, (__int64)&unk_14008B1C8, LastError);
    }
  }
  return v2;
}
