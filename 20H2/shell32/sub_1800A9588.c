/*
 * XREFs of sub_1800A9588 @ 0x1800A9588
 * Callers:
 *     sub_1800A93EC @ 0x1800A93EC (sub_1800A93EC.c)
 * Callees:
 *     sub_1800A95F8 @ 0x1800A95F8 (sub_1800A95F8.c)
 */

__int64 __fastcall sub_1800A9588(void **a1)
{
  void **v2; // rax
  void **v3; // r14
  void *v4; // rsi
  void *v5; // rbp
  DWORD LastError; // ebx
  LPVOID pv[7]; // [rsp+20h] [rbp-38h] BYREF

  v2 = (void **)sub_1800A95F8(pv);
  v3 = v2;
  if ( a1 != v2 )
  {
    v4 = *a1;
    v5 = *v2;
    if ( *a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v4);
      SetLastError(LastError);
    }
    *a1 = v5;
    *v3 = 0LL;
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return *a1 == 0LL ? 0x8007000E : 0;
}
