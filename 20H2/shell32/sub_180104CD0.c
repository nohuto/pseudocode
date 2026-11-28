/*
 * XREFs of sub_180104CD0 @ 0x180104CD0
 * Callers:
 *     sub_180104C44 @ 0x180104C44 (sub_180104C44.c)
 *     sub_1802502DC @ 0x1802502DC (sub_1802502DC.c)
 *     sub_18025CFA0 @ 0x18025CFA0 (sub_18025CFA0.c)
 *     SHELL32_877 @ 0x180267850 (SHELL32_877.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180104DB4 @ 0x180104DB4 (sub_180104DB4.c)
 *     sub_180107740 @ 0x180107740 (sub_180107740.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180104CD0(__int64 a1, __int64 a2, __int64 a3, int a4, IID *riid, void **ppv)
{
  LPVOID v10; // rax
  _DWORD *v11; // rbx
  unsigned int v12; // edi

  *ppv = 0LL;
  if ( a2 )
  {
    v10 = sub_180040F50(0x58uLL);
    if ( v10 )
      v11 = (_DWORD *)sub_180104DB4(v10, a1, a2, a3);
    else
      v11 = 0LL;
    if ( v11 )
    {
      v11[20] |= a4;
      v12 = QISearch(v11, &stru_1805A3B90, riid, ppv);
      sub_180107740(v11 + 2);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v12;
}
