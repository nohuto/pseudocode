/*
 * XREFs of sub_180486C30 @ 0x180486C30
 * Callers:
 *     sub_180486280 @ 0x180486280 (sub_180486280.c)
 *     sub_180486E1C @ 0x180486E1C (sub_180486E1C.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180486C30(__int64 a1, const WCHAR *a2, LPVOID *a3)
{
  int v6; // ebx
  unsigned int v7; // edi
  PCWSTR *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  void *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-30h]
  PWSTR ppszPathOut; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-10h] BYREF

  v6 = -2147467259;
  *a3 = 0LL;
  pv = 0LL;
  v7 = 0;
  v8 = (PCWSTR *)off_1806D5148;
  do
  {
    if ( *(_DWORD *)(a1 + 64) )
      break;
    if ( v6 >= 0 )
      goto LABEL_14;
    ppszPathOut = 0LL;
    sub_180062D98((void **)&ppszPathOut, 0LL);
    if ( PathAllocCombine(a2, *v8, 1u, &ppszPathOut) >= 0
      && (unsigned int)PathFileExistsAndAttributesW(ppszPathOut, v17)
      && (v17[0] & 0x10) == 0 )
    {
      sub_180058D2C(&pv, 0LL);
      v11 = -1LL;
      do
        ++v11;
      while ( ppszPathOut[v11] );
      v6 = sub_180062A10(v10, v9, ppszPathOut, v11, v14, (char **)&pv);
    }
    if ( ppszPathOut )
      LocalFree(ppszPathOut);
    ++v7;
    ++v8;
  }
  while ( v7 < 2 );
  if ( v6 >= 0 )
  {
LABEL_14:
    v12 = 0LL;
    *a3 = pv;
    goto LABEL_16;
  }
  v12 = pv;
LABEL_16:
  if ( v12 )
    CoTaskMemFree(v12);
  return (unsigned int)v6;
}
