/*
 * XREFs of sub_1803BFC1C @ 0x1803BFC1C
 * Callers:
 *     sub_1803BFEF8 @ 0x1803BFEF8 (sub_1803BFEF8.c)
 * Callees:
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     SHELL32_862 @ 0x180274BA0 (SHELL32_862.c)
 */

int __fastcall sub_1803BFC1C(__int64 a1, __int64 a2, char a3)
{
  int result; // eax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  result = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a2 + 60);
  v7 = result;
  if ( !result && (a3 & 2) != 0 )
  {
    result = memcmp((const void *)(a1 + 16), (const void *)(a2 + 16), 0x10uLL);
    v7 = result;
  }
  if ( !result && (a3 & 1) != 0 )
  {
    if ( *(_QWORD *)a1 )
    {
      if ( *(_QWORD *)a2 )
        return StrCmpICW(*(LPCWSTR *)a1, *(LPCWSTR *)a2);
    }
    else if ( !*(_QWORD *)a2 )
    {
      SHELL32_862(0x10000000LL, *(unsigned __int16 **)(a1 + 8), *(unsigned __int16 **)(a2 + 8), &v7);
      return v7;
    }
    return *(_QWORD *)a1 != 0LL ? 1 : -1;
  }
  return result;
}
