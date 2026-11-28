/*
 * XREFs of sub_1804E9498 @ 0x1804E9498
 * Callers:
 *     sub_1804E86A0 @ 0x1804E86A0 (sub_1804E86A0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 */

__int64 __fastcall sub_1804E9498(__int64 a1, _QWORD *a2, const WCHAR *a3, __int64 a4, char *a5)
{
  unsigned int v8; // esi
  const WCHAR *v9; // r12
  __int64 **v10; // rdi
  signed int v11; // ebx
  __int64 v12; // rax
  int v14; // [rsp+20h] [rbp-28h]

  v8 = -2147467259;
  v9 = &pszStart;
  v10 = &off_1805DA600;
  if ( StrCmpICW(L"DefaultValue", a3) )
    v9 = a3;
  v11 = 0;
  while ( 1 )
  {
    v12 = **v10 - *a2;
    if ( !v12 )
      v12 = (*v10)[1] - a2[1];
    if ( !v12 && !StrCmpIW(v9, (PCWSTR)&unk_1805DA608 + 32 * (__int64)v11) )
      break;
    ++v11;
    v10 += 8;
    if ( (unsigned int)v11 >= 5 )
      return v8;
  }
  v14 = *(_DWORD *)(1048LL * v11 + a1 + 1100);
  return (unsigned int)sub_180056860(a5, 260LL, (const char *)L"%s,%d", 1048LL * v11 + a1 + 580, v14);
}
