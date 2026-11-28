/*
 * XREFs of ?RemapDestNamesW@@YAJPEBG0PEAPEAG@Z @ 0x180412718
 * Callers:
 *     ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z @ 0x18041389C (-_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x18036F71C (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall RemapDestNamesW(PCWSTR pszPathIn, PCWSTR pszMore, unsigned __int16 **a3)
{
  void *v3; // rbx
  PCWSTR v5; // rsi
  int v7; // edi
  __int64 v8; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-248h] BYREF

  v3 = 0LL;
  *a3 = 0LL;
  v5 = pszMore;
  v7 = 1;
  if ( pszMore )
  {
    v10[0] = 0LL;
    v10[1] = 0LL;
    do
    {
      if ( !*v5 )
        break;
      v7 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, v5);
      if ( v7 >= 0 )
        v7 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)v10, pszPathOut);
      v8 = -1LL;
      do
        ++v8;
      while ( v5[v8] );
      v5 += v8 + 1;
    }
    while ( v7 >= 0 );
    if ( v7 )
      v3 = (void *)v10[0];
    else
      *a3 = (unsigned __int16 *)v10[0];
    CoTaskMemFree(v3);
  }
  return (unsigned int)v7;
}
