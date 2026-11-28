/*
 * XREFs of SHELL32_907 @ 0x18026DE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800356C8 @ 0x1800356C8 (sub_1800356C8.c)
 *     sub_18026D434 @ 0x18026D434 (sub_18026D434.c)
 */

__int64 __fastcall SHELL32_907(int a1, __int64 a2, _WORD *a3, _DWORD *a4, _QWORD *a5)
{
  __int64 v9; // rcx

  *a3 = 0;
  *a5 = 0LL;
  *a4 = 0;
  if ( (unsigned int)sub_1800356C8() )
    return sub_18026D434(v9, a1, a2, a3, a4, a5);
  else
    return 2147500037LL;
}
