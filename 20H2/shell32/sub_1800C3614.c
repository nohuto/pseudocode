/*
 * XREFs of sub_1800C3614 @ 0x1800C3614
 * Callers:
 *     sub_1800C35E0 @ 0x1800C35E0 (sub_1800C35E0.c)
 *     sub_1804DE7B8 @ 0x1804DE7B8 (sub_1804DE7B8.c)
 *     sub_1804E0698 @ 0x1804E0698 (sub_1804E0698.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18006C5C0 @ 0x18006C5C0 (sub_18006C5C0.c)
 *     sub_1800C368C @ 0x1800C368C (sub_1800C368C.c)
 */

__int64 __fastcall sub_1800C3614(__int64 a1)
{
  unsigned int v2; // edi
  const WCHAR *v3; // rsi

  v2 = 1;
  if ( *(int *)(a1 + 624) >= 0 )
  {
    v3 = (const WCHAR *)(a1 + 628);
    if ( PathFileExistsW((LPCWSTR)(a1 + 628)) )
    {
      if ( DeleteFileW(v3) )
        v2 = 0;
      else
        v2 = sub_180036360();
    }
    sub_1800C368C(a1);
    *(_DWORD *)(a1 + 1472) = 0;
    *(_DWORD *)(a1 + 1468) = 0;
  }
  sub_18006C5C0(a1);
  return v2;
}
