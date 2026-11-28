/*
 * XREFs of sub_1800CFD24 @ 0x1800CFD24
 * Callers:
 *     sub_1800CFCD4 @ 0x1800CFCD4 (sub_1800CFCD4.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800CFDE0 @ 0x1800CFDE0 (sub_1800CFDE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1800CFD24(__int64 *a1, IStream *a2)
{
  _DWORD *v2; // rax
  HRESULT result; // eax
  int i; // ebx
  _QWORD *v7; // rbp
  int pv; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_DWORD *)*a1;
  if ( *a1 )
    LODWORD(v2) = *v2;
  pv = (int)v2;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && i < pv; ++i )
  {
    v7 = (_QWORD *)sub_1800A0920(*a1, i);
    result = sub_1800CFDE0(a2, v7[2]);
    if ( result >= 0 )
      result = IStream_Write(a2, v7, 0xCu);
  }
  return result;
}
