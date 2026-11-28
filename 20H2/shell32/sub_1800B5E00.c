/*
 * XREFs of sub_1800B5E00 @ 0x1800B5E00
 * Callers:
 *     sub_1800B5DC8 @ 0x1800B5DC8 (sub_1800B5DC8.c)
 *     sub_18027E188 @ 0x18027E188 (sub_18027E188.c)
 *     sub_18027E240 @ 0x18027E240 (sub_18027E240.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int *__fastcall sub_1800B5E00(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = off_18058B7D8;
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  v2 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return sub_18004A800(a1);
}
