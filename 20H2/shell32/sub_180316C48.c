/*
 * XREFs of sub_180316C48 @ 0x180316C48
 * Callers:
 *     sub_180307D90 @ 0x180307D90 (sub_180307D90.c)
 *     sub_18030A8A8 @ 0x18030A8A8 (sub_18030A8A8.c)
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180316C48(DirectUI::Element *a1, const WCHAR *a2, const WCHAR *a3)
{
  const WCHAR *v4; // rdi
  const WCHAR *v5; // rbx
  int v6; // ebx
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF

  hMem = 0LL;
  v4 = &pszStart;
  v5 = &pszStart;
  if ( a3 )
    v5 = a3;
  if ( a2 )
    v4 = a2;
  LocalFree(0LL);
  v6 = sub_18001BEA0((__int64)hInstance, 33164LL, (__int64)&hMem, v4, v5);
  if ( v6 >= 0 )
    v6 = DirectUI::Element::SetAccName(a1, (const unsigned __int16 *)hMem);
  LocalFree(hMem);
  return (unsigned int)v6;
}
