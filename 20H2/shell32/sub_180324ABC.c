/*
 * XREFs of sub_180324ABC @ 0x180324ABC
 * Callers:
 *     sub_180325514 @ 0x180325514 (sub_180325514.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18032484C @ 0x18032484C (sub_18032484C.c)
 *     sub_180324E88 @ 0x180324E88 (sub_180324E88.c)
 */

__int64 __fastcall sub_180324ABC(IUnknown *punk, __int64 a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  unsigned int v6; // edi

  v4 = (volatile signed __int32 *)sub_180040F50(0xCuLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 1) = 0;
    *((_DWORD *)v4 + 2) = 0;
    *v4 = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = sub_18032484C(v5, punk, a2);
    sub_180324E88((LPVOID)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
