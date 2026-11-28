/*
 * XREFs of sub_180500F24 @ 0x180500F24
 * Callers:
 *     sub_1804F92C4 @ 0x1804F92C4 (sub_1804F92C4.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1805003DC @ 0x1805003DC (sub_1805003DC.c)
 *     sub_180500B20 @ 0x180500B20 (sub_180500B20.c)
 */

__int64 __fastcall sub_180500F24(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4, __int64 *a5)
{
  _QWORD *v7; // rax
  HRESULT v8; // edi

  v7 = sub_1801119B0(0x38uLL);
  if ( v7 )
  {
    v7[1] = 0LL;
    v7[2] = 0LL;
    *(_QWORD *)((char *)v7 + 44) = 0LL;
    *((_DWORD *)v7 + 13) = 0;
    v7[3] = 0LL;
    v7[4] = 0LL;
    *((_DWORD *)v7 + 10) = 1;
    *v7 = &off_1805CEA58;
  }
  *a5 = (__int64)v7;
  if ( v7 )
  {
    v8 = sub_180500B20((__int64)v7, a1, a2, 34696, 34697);
    if ( v8 < 0 )
    {
      sub_1805003DC(*a5);
      *a5 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
