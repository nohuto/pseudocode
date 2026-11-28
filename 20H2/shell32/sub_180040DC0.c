/*
 * XREFs of sub_180040DC0 @ 0x180040DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1803D8CCC @ 0x1803D8CCC (sub_1803D8CCC.c)
 */

__int64 __fastcall sub_180040DC0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x240uLL);
  v7 = (volatile signed __int32 *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)v6 = off_18058B3F0;
    *(_QWORD *)(v6 + 8) = off_18058B3B0;
    *(_QWORD *)(v6 + 16) = off_18058B390;
    *(_QWORD *)(v6 + 24) = off_18058B370;
    *(_DWORD *)(v6 + 32) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch((void *)v7, &stru_18058B320, a2, a3);
    if ( _InterlockedExchangeAdd(v7 + 8, 0xFFFFFFFF) == 1 )
      sub_1803D8CCC((LPVOID)v7);
  }
  return v5;
}
