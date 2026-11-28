/*
 * XREFs of sub_1803C34C0 @ 0x1803C34C0
 * Callers:
 *     sub_1803C5098 @ 0x1803C5098 (sub_1803C5098.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

__int64 __fastcall sub_1803C34C0(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v6; // esi
  __int64 v7; // rax

  *a3 = 0LL;
  v6 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v7 = sub_1800A7B40(*(int **)(a1 + 88), a2);
  if ( v7 )
    v6 = sub_1800D0680((char *)(v7 + 8), a3);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return v6;
}
