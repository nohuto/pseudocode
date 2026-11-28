/*
 * XREFs of sub_1C004AC5C @ 0x1C004AC5C
 * Callers:
 *     sub_1C0048C70 @ 0x1C0048C70 (sub_1C0048C70.c)
 *     sub_1C004AB90 @ 0x1C004AB90 (sub_1C004AB90.c)
 *     sub_1C004AE04 @ 0x1C004AE04 (sub_1C004AE04.c)
 *     sub_1C004C84C @ 0x1C004C84C (sub_1C004C84C.c)
 *     sub_1C00527A4 @ 0x1C00527A4 (sub_1C00527A4.c)
 *     sub_1C0065678 @ 0x1C0065678 (sub_1C0065678.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall sub_1C004AC5C(__int64 a1, int a2)
{
  struct _KEVENT *v4; // rsi
  __int64 *v5; // rax
  __int64 *i; // rdi

  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(a1 + 40);
  KeWaitForSingleObject((PVOID)(a1 + 40), Executive, 0, 0, 0LL);
  v5 = (__int64 *)(a1 + 16);
  for ( i = *(__int64 **)(a1 + 16); i != v5; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 16) == a2 )
      goto LABEL_6;
  }
  i = 0LL;
LABEL_6:
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  return i;
}
