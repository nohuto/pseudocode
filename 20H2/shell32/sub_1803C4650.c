/*
 * XREFs of sub_1803C4650 @ 0x1803C4650
 * Callers:
 *     sub_1803C2AB0 @ 0x1803C2AB0 (sub_1803C2AB0.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1803C5630 @ 0x1803C5630 (sub_1803C5630.c)
 */

__int64 __fastcall sub_1803C4650(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rcx

  *a4 = 0LL;
  v8 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v9 = sub_1800A7B40(*(int **)(a1 + 88), a2);
  if ( v9 )
    v8 = sub_1803C5630(v10, v9, a3, a4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return v8;
}
