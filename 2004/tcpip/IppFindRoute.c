/*
 * XREFs of IppFindRoute @ 0x1C0089DE8
 * Callers:
 *     IppFindUnicastRouteUnderLock @ 0x1C0089D4C (IppFindUnicastRouteUnderLock.c)
 *     IppGetNextRoute @ 0x1C0157FA0 (IppGetNextRoute.c)
 * Callees:
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 */

_QWORD *__fastcall IppFindRoute(__int64 a1, _QWORD *a2, _QWORD *a3, const void *a4)
{
  _QWORD *v8; // rbx

  v8 = a2;
  do
  {
    if ( (!a3 || *a3 == *(_QWORD *)(v8[6] + 16LL))
      && (!a4 || !memcmp(a4, v8 + 20, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL))) )
    {
      return v8;
    }
    v8 = (_QWORD *)(v8[1] - 8LL);
  }
  while ( v8 != a2 );
  return 0LL;
}
