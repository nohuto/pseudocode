/*
 * XREFs of sub_1800CFE84 @ 0x1800CFE84
 * Callers:
 *     sub_1800CFCD4 @ 0x1800CFCD4 (sub_1800CFCD4.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800CFF24 @ 0x1800CFF24 (sub_1800CFF24.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1800CFE84(__int64 *a1, IStream *a2)
{
  _DWORD *v2; // rax
  HRESULT result; // eax
  int i; // ebx
  void *v7; // rax
  int pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_DWORD *)*a1;
  if ( *a1 )
    LODWORD(v2) = *v2;
  pv = (int)v2;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && i < pv; ++i )
  {
    v7 = (void *)sub_1800A0920(*a1, i);
    result = sub_1800CFF24(v7, a2);
  }
  return result;
}
