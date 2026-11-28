/*
 * XREFs of sub_1C002C070 @ 0x1C002C070
 * Callers:
 *     sub_1C002BCB0 @ 0x1C002BCB0 (sub_1C002BCB0.c)
 * Callees:
 *     sub_1C00037F0 @ 0x1C00037F0 (sub_1C00037F0.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0017970 @ 0x1C0017970 (sub_1C0017970.c)
 */

_UNICODE_STRING *__fastcall sub_1C002C070(unsigned __int16 *a1, int a2)
{
  _UNICODE_STRING *PoolWithTag; // rbx
  SIZE_T v5; // rsi
  __m128 *v6; // rax
  WCHAR *v7; // rdi
  _UNICODE_STRING *v9; // rcx

  PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x43646948u);
  if ( !PoolWithTag )
    return 0LL;
  *(_QWORD *)&PoolWithTag->Length = 0LL;
  PoolWithTag->Buffer = 0LL;
  v5 = *a1 + 42LL;
  v6 = (__m128 *)ExAllocatePoolWithTag(PagedPool, v5, 0x43646948u);
  v7 = (WCHAR *)v6;
  if ( v6 )
  {
    sub_1C00104C0(v6, 0, v5);
    if ( (int)sub_1C00037F0((wchar_t *)v7, v5, L"%s#COLLECTION%08x", *((_QWORD *)a1 + 1), a2) >= 0 )
    {
      RtlInitUnicodeString(PoolWithTag, v7);
      return PoolWithTag;
    }
    sub_1C0017970();
    ExFreePoolWithTag(PoolWithTag, 0);
    v9 = (_UNICODE_STRING *)v7;
  }
  else
  {
    v9 = PoolWithTag;
  }
  ExFreePoolWithTag(v9, 0);
  return 0LL;
}
