/*
 * XREFs of sub_1804EE214 @ 0x1804EE214
 * Callers:
 *     sub_1804ED67C @ 0x1804ED67C (sub_1804ED67C.c)
 *     sub_1804EDB90 @ 0x1804EDB90 (sub_1804EDB90.c)
 *     sub_1804EDDBC @ 0x1804EDDBC (sub_1804EDDBC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1804EE214(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v8; // edi
  _WORD *v9; // rax
  _WORD *v10; // rbx
  _QWORD *v11; // rax

  v8 = -2147024882;
  v9 = sub_180040F50(0x414uLL);
  v10 = v9;
  if ( v9 )
    memset(v9, 0, 0x414uLL);
  else
    v10 = 0LL;
  if ( v10 )
  {
    *(_DWORD *)v10 = a2;
    v8 = sub_180055790(v10 + 2, 260LL, a3);
    if ( v8 >= 0 )
    {
      if ( a2 == 1 )
        v8 = sub_180055790(v10 + 262, 260LL, a4);
      if ( v8 >= 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
        v11 = *(_QWORD **)(a1 + 1192);
        if ( (v11 || (v11 = sub_1800A86B0(1), (*(_QWORD *)(a1 + 1192) = v11) != 0LL))
          && (unsigned int)sub_18009ED20((__int64)v11, 0x7FFFFFFF, (__int64)v10) != -1 )
        {
          v8 = 0;
          v10 = 0LL;
        }
        else
        {
          v8 = -2147024882;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
      }
    }
    if ( v10 )
      sub_180111ECC(v10);
  }
  return (unsigned int)v8;
}
