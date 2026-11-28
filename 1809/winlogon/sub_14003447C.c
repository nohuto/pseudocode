/*
 * XREFs of sub_14003447C @ 0x14003447C
 * Callers:
 *     sub_1400344D8 @ 0x1400344D8 (sub_1400344D8.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_14003447C(__int64 a1)
{
  __int64 v1; // rdx
  _DWORD *v2; // rax

  v1 = 0LL;
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && *(_WORD *)a1 == 23117
    && *(_DWORD *)(a1 + 60) < 0x10000000u )
  {
    v2 = (_DWORD *)(a1 + *(int *)(a1 + 60));
    if ( *v2 != 17744 )
      return 0LL;
    return v2;
  }
  return (_DWORD *)v1;
}
