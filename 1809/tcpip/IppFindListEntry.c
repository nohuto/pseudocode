/*
 * XREFs of IppFindListEntry @ 0x1C00B3B0C
 * Callers:
 *     IppFindAdaptiveTableEntry @ 0x1C00B3AD4 (IppFindAdaptiveTableEntry.c)
 * Callees:
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 */

_QWORD *__fastcall IppFindListEntry(_QWORD **a1, const void *a2, int a3, unsigned int a4, _QWORD *a5, _DWORD *a6)
{
  _QWORD *v6; // rbx
  _QWORD *result; // rax
  size_t v10; // rsi
  __int64 v11; // r14

  v6 = *a1;
  if ( *a1 == a1 )
  {
LABEL_2:
    *a5 = a1;
    *a6 = 2;
    return 0LL;
  }
  else
  {
    v10 = a4;
    v11 = a3;
    while ( memcmp((char *)v6 + v11, a2, v10) )
    {
      v6 = (_QWORD *)*v6;
      if ( v6 == a1 )
        goto LABEL_2;
    }
    result = v6;
    *a5 = v6;
    *a6 = 1;
  }
  return result;
}
