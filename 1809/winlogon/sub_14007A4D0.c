/*
 * XREFs of sub_14007A4D0 @ 0x14007A4D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

int __fastcall sub_14007A4D0(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax
  _UNKNOWN **v3; // rax

  ProcessHeap = GetProcessHeap();
  LODWORD(v3) = HeapFree(ProcessHeap, 0, lpMem);
  if ( !(_DWORD)v3 )
  {
    v3 = &off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LODWORD(v3) = sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xBu, (__int64)&unk_140095AE0);
    }
  }
  return (int)v3;
}
