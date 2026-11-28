/*
 * XREFs of sub_1C004F4F0 @ 0x1C004F4F0
 * Callers:
 *     sub_1C006B894 @ 0x1C006B894 (sub_1C006B894.c)
 * Callees:
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

__int64 __fastcall sub_1C004F4F0(__int64 a1, wchar_t **a2)
{
  wchar_t *PoolWithTag; // rsi
  __int64 result; // rax
  wchar_t *v6; // rsi
  int Args; // [rsp+30h] [rbp-18h]
  char Argsa[4]; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+38h] [rbp-10h]
  unsigned __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( a1 && *(_DWORD *)a1 == 1147757392 )
  {
    PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0x16uLL, 0x42696350u);
    if ( PoolWithTag )
    {
      v9 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
      Args = *(_DWORD *)(a1 + 32) & 0x1F;
      sub_1C000D000(PoolWithTag, 0xBuLL, 0LL, &v10, 512, (wchar_t *)L"PCI(%.2X%.2X)", Args, v9);
      result = 0LL;
      *a2 = PoolWithTag;
      return result;
    }
    return 3221225626LL;
  }
  if ( !*(_QWORD *)(a1 + 144) )
  {
    v6 = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0x22uLL, 0x42696350u);
    if ( v6 )
    {
      *(_DWORD *)Argsa = *(_DWORD *)(a1 + 292);
      sub_1C000D000(v6, 0x11uLL, 0LL, &v10, 512, (wchar_t *)L"PCIROOT(%X)", *(_DWORD *)Argsa);
      result = 288LL;
      *a2 = v6;
      return result;
    }
    return 3221225626LL;
  }
  return 3221225485LL;
}
