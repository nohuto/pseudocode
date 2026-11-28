/*
 * XREFs of sub_1C000A750 @ 0x1C000A750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000A880 @ 0x1C000A880 (sub_1C000A880.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

__int64 __fastcall sub_1C000A750(__int64 a1, wchar_t **a2)
{
  __int64 v2; // rax
  __int64 v5; // rbp
  wchar_t *PoolWithTag; // rax
  wchar_t *v7; // rsi
  int v8; // edi
  __int64 v10; // [rsp+68h] [rbp+10h]

  *a2 = 0LL;
  v2 = 12LL;
  if ( !*(_DWORD *)(a1 + 8) )
    v2 = 22LL;
  v5 = 2 * v2;
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 2 * v2, 0x43627355u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  sub_1C000D000(PoolWithTag, 0LL, v5);
  v8 = sub_1C000A880(v7, 512, (wchar_t *)L"USBMI(%d)", *(_DWORD *)(a1 + 8));
  if ( v8 >= 0
    && (*(_DWORD *)(a1 + 8)
     || (v8 = sub_1C000A880(
                (wchar_t *)(v10 + 2),
                512,
                (wchar_t *)L"USB(%d)",
                *(_DWORD *)(*(_QWORD *)(a1 + 232) + 144LL)),
         v8 >= 0)) )
  {
    *a2 = v7;
    return (unsigned int)v8;
  }
  else
  {
    ExFreePoolWithTag(v7, 0x43627355u);
    return (unsigned int)v8;
  }
}
