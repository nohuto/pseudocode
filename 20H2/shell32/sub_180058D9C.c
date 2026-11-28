/*
 * XREFs of sub_180058D9C @ 0x180058D9C
 * Callers:
 *     SHDefExtractIconW @ 0x180037C60 (SHDefExtractIconW.c)
 *     sub_180058BE0 @ 0x180058BE0 (sub_180058BE0.c)
 *     sub_180063F68 @ 0x180063F68 (sub_180063F68.c)
 *     sub_180064550 @ 0x180064550 (sub_180064550.c)
 *     sub_18038EC30 @ 0x18038EC30 (sub_18038EC30.c)
 * Callees:
 *     sub_1800462F0 @ 0x1800462F0 (sub_1800462F0.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 */

__int64 __fastcall sub_180058D9C(char *a1, char *a2, unsigned __int64 a3)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  _WORD *v7; // rax
  _WORD *v8; // rbx
  void *v9; // rsi
  __int64 v11; // rax
  char *v12; // rdi
  size_t v13; // rdi
  DWORD LastError; // edi
  char v15; // [rsp+20h] [rbp-48h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a2 && a3 == -1LL )
  {
    sub_1801B9FAC(retaddr, 3244LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  v5 = a3;
  if ( a2 )
  {
    v11 = 0x7FFFFFFFLL;
    v12 = a2;
    if ( a3 < 0x7FFFFFFF )
      v11 = a3;
    for ( ; v11; --v11 )
    {
      if ( !*(_WORD *)v12 )
        break;
      v12 += 2;
    }
    v5 = (v12 - a2) >> 1;
  }
  v6 = v5;
  if ( a3 != -1LL )
    v6 = a3;
  v7 = CoTaskMemAlloc(2 * v6 + 2);
  v8 = v7;
  if ( v7 )
  {
    if ( a2 )
    {
      v13 = v5;
      sub_1800462F0(v7, 2 * v6 + 2, a2, v13 * 2);
      v8[v13] = 0;
    }
    else
    {
      *v7 = 0;
    }
    v8[v6] = 0;
  }
  if ( a1 != &v15 )
  {
    v9 = *(void **)a1;
    if ( *(_QWORD *)a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v9);
      SetLastError(LastError);
    }
    *(_QWORD *)a1 = v8;
    v8 = 0LL;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return *(_QWORD *)a1 == 0LL ? 0x8007000E : 0;
}
