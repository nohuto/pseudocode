/*
 * XREFs of sub_140028460 @ 0x140028460
 * Callers:
 *     <none>
 * Callees:
 *     j_free @ 0x140033C28 (j_free.c)
 */

char *__fastcall sub_140028460(char *Block, char a2)
{
  void *v2; // r8
  HKEY v5; // rcx
  bool v6; // zf

  v2 = (void *)*((_QWORD *)Block + 8);
  *(_QWORD *)Block = &off_1400822A0;
  if ( v2 )
  {
    HeapFree(*((HANDLE *)Block + 1), 0, v2);
    *((_QWORD *)Block + 8) = 0LL;
  }
  v5 = (HKEY)*((_QWORD *)Block + 10);
  if ( v5 )
    RegCloseKey(v5);
  v6 = *((_DWORD *)Block + 14) == 0;
  *(_QWORD *)Block = &off_140082280;
  if ( !v6 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(Block + 16));
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
