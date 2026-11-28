/*
 * XREFs of sub_180574854 @ 0x180574854
 * Callers:
 *     sub_1802A09A0 @ 0x1802A09A0 (sub_1802A09A0.c)
 *     sub_1803F66E0 @ 0x1803F66E0 (sub_1803F66E0.c)
 *     sub_1803FA170 @ 0x1803FA170 (sub_1803FA170.c)
 *     sub_18049F2B4 @ 0x18049F2B4 (sub_18049F2B4.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

char *__fastcall sub_180574854(char *a1, __int64 a2)
{
  char *result; // rax

  STORAGE_SHCreateShellItemArrayFromShellItem(a2, &stru_1805F5500, a1 + 168);
  memset(a1, 0, 0x68uLL);
  *(_DWORD *)a1 = 104;
  *((_QWORD *)a1 + 24) = 0LL;
  *((_QWORD *)a1 + 25) = 0LL;
  *((_QWORD *)a1 + 22) = 0LL;
  *((_QWORD *)a1 + 23) = 0LL;
  a1[208] = 0;
  result = a1;
  *((_DWORD *)a1 + 10) = 1;
  *((_DWORD *)a1 + 1) = 0x4000000;
  return result;
}
