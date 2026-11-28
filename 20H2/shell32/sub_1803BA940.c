/*
 * XREFs of sub_1803BA940 @ 0x1803BA940
 * Callers:
 *     sub_1803B95F0 @ 0x1803B95F0 (sub_1803B95F0.c)
 *     sub_1803BAA48 @ 0x1803BAA48 (sub_1803BAA48.c)
 *     sub_1803BAC34 @ 0x1803BAC34 (sub_1803BAC34.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1803B9ED0 @ 0x1803B9ED0 (sub_1803B9ED0.c)
 */

__int64 __fastcall sub_1803BA940(__int64 a1, __int64 a2, char *a3)
{
  __int64 result; // rax
  WCHAR SubKey[16]; // [rsp+20h] [rbp-48h] BYREF

  memset(a3, 0, 0x192uLL);
  if ( *(_DWORD *)a2 )
  {
    if ( (unsigned int)(*(_DWORD *)(a2 + 8) - 2) > 0x7FFFFFFD )
    {
      return 1LL;
    }
    else if ( !*(_QWORD *)(a1 + 144)
           || (int)sub_180056860((char *)SubKey, 15LL, (const char *)L"%d") < 0
           || (result = sub_1803B9ED0(*(HKEY *)(a1 + 144), SubKey, a3), (int)result < 0) )
    {
      result = sub_180055790(a3, 100LL, a1 + 56);
      if ( (int)result >= 0 )
        return sub_180056860(a3 + 200, 100LL, (const char *)L"Prop%d", *(unsigned int *)(a2 + 8));
    }
  }
  else
  {
    result = sub_180055790(a3, 100LL, a1 + 56);
    if ( (int)result >= 0 )
      return sub_180055790((_WORD *)a3 + 100, 100LL, *(_QWORD *)(a2 + 8));
  }
  return result;
}
