/*
 * XREFs of sub_18020D96C @ 0x18020D96C
 * Callers:
 *     sub_18020D80C @ 0x18020D80C (sub_18020D80C.c)
 * Callees:
 *     sub_180015E64 @ 0x180015E64 (sub_180015E64.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 */

__int64 *__fastcall sub_18020D96C(__int64 a1, const void *a2, unsigned int a3, unsigned int *a4)
{
  size_t v5; // rbp
  unsigned int v8; // r14d
  __int64 *v9; // rbx
  __int64 v10; // rsi

  v5 = a3;
  v8 = sub_180015E64((__int64 (__fastcall **)(__int64, _QWORD, _QWORD))a1, (__int64)a2, a3, *(_DWORD *)(a1 + 12));
  v9 = *(__int64 **)(*(_QWORD *)(a1 + 16) + 8LL * v8);
  if ( v9 )
  {
    v10 = *(unsigned int *)(a1 + 32);
    do
    {
      if ( (_DWORD)v5 == *((_DWORD *)v9 + 2) && !memcmp(a2, (char *)v9 + v10, v5) )
        break;
      v9 = (__int64 *)*v9;
    }
    while ( v9 );
  }
  if ( a4 )
    *a4 = v8;
  return v9;
}
