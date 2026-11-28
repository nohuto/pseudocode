/*
 * XREFs of sub_18051222C @ 0x18051222C
 * Callers:
 *     sub_1805124B0 @ 0x1805124B0 (sub_1805124B0.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     FreeIconList @ 0x180084FD0 (FreeIconList.c)
 */

void __fastcall sub_18051222C(_QWORD *a1, DWORD a2, enum _PROGRESS_INVOKE_SETTING *a3, void *a4)
{
  unsigned int v4; // ebp
  LPVOID **v5; // rdi
  __int64 v7; // rsi
  WCHAR *v8; // rdi

  v4 = 0;
  *a1 = off_1805CF300;
  v5 = (LPVOID **)(a1 + 27);
  a1[1] = off_1805CF2E0;
  a1[2] = off_1805CF2B0;
  v7 = 5LL;
  a1[4] = off_1805CF278;
  a1[5] = off_1805CF210;
  a1[6] = off_1805CF1F0;
  do
  {
    if ( *v5 )
    {
      sub_180069B90(*v5);
      *v5 = 0LL;
    }
    ++v4;
    ++v5;
  }
  while ( v4 < 5 );
  v8 = (WCHAR *)(a1 + 32);
  do
  {
    v8 -= 4;
    FreeIconList(v8, a2, a3, a4);
    --v7;
  }
  while ( v7 );
  sub_180512158((__int64)a1);
}
