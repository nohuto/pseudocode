/*
 * XREFs of sub_180246F54 @ 0x180246F54
 * Callers:
 *     SHELL32_912 @ 0x18024ECC0 (SHELL32_912.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18024E23C @ 0x18024E23C (sub_18024E23C.c)
 *     sub_180510B10 @ 0x180510B10 (sub_180510B10.c)
 */

__int64 __fastcall sub_180246F54(__int64 a1, __int64 a2, const WCHAR *a3, WCHAR *a4)
{
  unsigned int v5; // ebp
  unsigned __int64 v7; // r9
  int v8; // edi
  __int64 v9; // rcx
  WCHAR *v10; // rax
  WCHAR *v11; // r9
  void *v12; // rbx
  unsigned int v14; // [rsp+40h] [rbp-468h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-460h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR v17[264]; // [rsp+260h] [rbp-248h] BYREF

  v5 = a2;
  if ( !a3 )
    goto LABEL_12;
  v7 = -1LL;
  do
    ++v7;
  while ( a3[v7] );
  v8 = sub_180040420(a1, a2, a3, v7, 1LL, (char **)(a1 + 72));
  if ( v8 >= 0 )
  {
LABEL_12:
    LoadStringW(hInstance, 0x5B3Bu, Buffer, 260);
    v8 = sub_18024E23C(v9, &pv, &v14);
    if ( v8 >= 0 )
    {
      LoadStringW(hInstance, 0x5B3Cu, v17, 260);
      v10 = Buffer;
      v11 = Buffer;
      if ( a4 )
      {
        v10 = a4;
        v11 = a4;
      }
      v12 = pv;
      v8 = sub_180510B10(a1, v5, v14, v11, v10, pv, 0LL);
      CoTaskMemFree(v12);
    }
  }
  return (unsigned int)v8;
}
