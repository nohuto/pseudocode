/*
 * XREFs of sub_18010CCCC @ 0x18010CCCC
 * Callers:
 *     sub_1800F30E8 @ 0x1800F30E8 (sub_1800F30E8.c)
 *     sub_18035DFA0 @ 0x18035DFA0 (sub_18035DFA0.c)
 *     sub_18035EF34 @ 0x18035EF34 (sub_18035EF34.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18010CCCC(void **ppv)
{
  HRESULT v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  *ppv = 0LL;
  v2 = SHParseDisplayName(L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}", 0LL, &ppidl, 0, 0LL);
  if ( v2 >= 0 )
  {
    v2 = SHBindToObject(0LL, ppidl, 0LL, &stru_1805F47A8, ppv);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
