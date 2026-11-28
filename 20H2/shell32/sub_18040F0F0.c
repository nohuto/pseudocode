/*
 * XREFs of sub_18040F0F0 @ 0x18040F0F0
 * Callers:
 *     sub_18040F03C @ 0x18040F03C (sub_18040F03C.c)
 * Callees:
 *     sub_1800A8AA0 @ 0x1800A8AA0 (sub_1800A8AA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805219D4 @ 0x1805219D4 (sub_1805219D4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18040F0F0(__int64 a1, __int64 a2, const PROPVARIANT *a3, PROPVARIANT *a4)
{
  int v6; // ebx
  HLOCAL hMem; // [rsp+40h] [rbp-38h] BYREF

  v6 = -2147467259;
  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  if ( PropVariantToStringWithDefault(a3, 0LL) )
  {
    hMem = 0LL;
    LocalFree(0LL);
    v6 = sub_1805219D4(1280LL, a1, 0LL, 0LL, &hMem);
    if ( v6 >= 0 )
      v6 = sub_1800A8AA0((WCHAR *)hMem, 8LL, a4);
    LocalFree(hMem);
  }
  return (unsigned int)v6;
}
