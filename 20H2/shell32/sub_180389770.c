/*
 * XREFs of sub_180389770 @ 0x180389770
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1802CCC78 @ 0x1802CCC78 (sub_1802CCC78.c)
 *     sub_1802CD09C @ 0x1802CD09C (sub_1802CD09C.c)
 *     sub_180522534 @ 0x180522534 (sub_180522534.c)
 *     sub_180522670 @ 0x180522670 (sub_180522670.c)
 */

__int64 __fastcall sub_180389770(__int64 a1, const WCHAR *a2, __int64 a3)
{
  char **v3; // r14
  __int64 *v5; // rbp
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-28h]

  v3 = (char **)(a1 + 88);
  v5 = (__int64 *)(a1 + 80);
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  sub_180071A98(v5);
  v7 = -1LL;
  if ( !a3 )
    goto LABEL_13;
  if ( (unsigned __int8)sub_180522534(a3) )
    goto LABEL_13;
  if ( !(unsigned __int8)sub_180522670(a3) )
    goto LABEL_13;
  if ( (int)sub_1802CD09C(a3, 0LL, v5) < 0 )
    goto LABEL_13;
  v10 = -1LL;
  do
    ++v10;
  while ( a2[v10] );
  result = sub_180062A10(v9, v8, a2, v10, v14, v3);
  if ( (int)result < 0 )
  {
LABEL_13:
    result = sub_1802CCC78(a2, 1, v3);
    if ( (int)result < 0 )
    {
      do
        ++v7;
      while ( a2[v7] );
      return sub_180062A10(v13, v12, a2, v7, v14, v3);
    }
  }
  return result;
}
