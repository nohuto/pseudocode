/*
 * XREFs of sub_1803C5740 @ 0x1803C5740
 * Callers:
 *     sub_1803C21EC @ 0x1803C21EC (sub_1803C21EC.c)
 *     sub_1803C4A00 @ 0x1803C4A00 (sub_1803C4A00.c)
 * Callees:
 *     sub_180025D70 @ 0x180025D70 (sub_180025D70.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1803C56BC @ 0x1803C56BC (sub_1803C56BC.c)
 */

void __fastcall sub_1803C5740(__int64 a1)
{
  int *v2; // rcx
  int v3; // ebx
  int v4; // ebx
  __int64 v5; // rsi
  __int64 *v6; // rax
  __int64 *v7; // rbp

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  CoTaskMemFree(*(LPVOID *)(a1 + 272));
  *(_QWORD *)(a1 + 272) = 0LL;
  sub_1800444F8((__int64 *)(a1 + 288));
  v2 = *(int **)(a1 + 152);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  v4 = v3 - 1;
  if ( v4 >= 0 )
  {
    v5 = v4;
    do
    {
      v6 = (__int64 *)sub_1800A7B40(*(int **)(a1 + 152), v5);
      v7 = v6;
      if ( v6 )
      {
        sub_1800444F8(v6);
        LocalFree(v7);
      }
      --v5;
      --v4;
    }
    while ( v4 >= 0 );
    v2 = *(int **)(a1 + 152);
  }
  if ( v2 )
    sub_180025D70((__int64)v2);
  sub_1803C56BC(a1 + 192);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
}
