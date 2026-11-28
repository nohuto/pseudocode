/*
 * XREFs of Function @ 0x1400163F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_140032634 @ 0x140032634 (sub_140032634.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall Function(void **a1)
{
  void *v1; // rdi
  unsigned int v2; // ebx
  unsigned int v4; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = 0;
  v5 = 0;
  sub_140019B90(&stru_140087A00);
  WNetRestoreAllConnectionsW(0LL, 0LL, &v5);
  if ( v5 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 163LL, &unk_14008B1C8);
    }
    v4 = sub_140032634(1LL, 0LL, 0LL, 1LL);
    v2 = v4;
    if ( v4
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 164LL, &unk_14008B1C8, v4);
    }
  }
  sub_140019B90(&stru_140087A10);
  SetEvent(v1);
  return v2;
}
