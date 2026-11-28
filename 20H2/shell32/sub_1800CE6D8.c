/*
 * XREFs of sub_1800CE6D8 @ 0x1800CE6D8
 * Callers:
 *     sub_180064EB4 @ 0x180064EB4 (sub_180064EB4.c)
 *     sub_1800B3F24 @ 0x1800B3F24 (sub_1800B3F24.c)
 *     sub_1800CDD60 @ 0x1800CDD60 (sub_1800CDD60.c)
 *     sub_1800CE548 @ 0x1800CE548 (sub_1800CE548.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_1804C32C4 @ 0x1804C32C4 (sub_1804C32C4.c)
 *     sub_1804C6938 @ 0x1804C6938 (sub_1804C6938.c)
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 */

_QWORD *__fastcall sub_1800CE6D8(HANDLE *a1, _QWORD *a2)
{
  HANDLE v2; // rdi
  DWORD v4; // eax
  HANDLE v5; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  v4 = WaitForSingleObjectEx(*a1, 0xFFFFFFFF, 0);
  v5 = 0LL;
  if ( v4 == 258 )
    goto LABEL_5;
  if ( v4 )
  {
    if ( v4 != 128 )
    {
      sub_1801B9FAC(retaddr, 2892LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
      __debugbreak();
    }
LABEL_5:
    if ( (v4 & 0xFFFFFF7F) != 0 )
      goto LABEL_4;
  }
  v5 = v2;
LABEL_4:
  *a2 = v5;
  return a2;
}
