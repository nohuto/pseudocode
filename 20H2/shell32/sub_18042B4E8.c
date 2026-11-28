/*
 * XREFs of sub_18042B4E8 @ 0x18042B4E8
 * Callers:
 *     sub_18042F950 @ 0x18042F950 (sub_18042F950.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18042AB38 @ 0x18042AB38 (sub_18042AB38.c)
 *     sub_18042CD4C @ 0x18042CD4C (sub_18042CD4C.c)
 *     sub_18042E1D0 @ 0x18042E1D0 (sub_18042E1D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042B4E8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  int v9; // edi
  LPVOID v10; // rax
  __int64 v11; // rbx

  *a5 = 0LL;
  v9 = -2147024882;
  v10 = sub_180040F50(0x50uLL);
  if ( v10 )
    v11 = sub_18042AB38((__int64)v10, a1, a2);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = sub_18042CD4C(v11, a3, a4);
    if ( v9 >= 0 )
    {
      *a5 = v11;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 16));
    }
    sub_18042E1D0(v11);
  }
  return (unsigned int)v9;
}
