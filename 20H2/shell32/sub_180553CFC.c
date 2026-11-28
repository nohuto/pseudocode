/*
 * XREFs of sub_180553CFC @ 0x180553CFC
 * Callers:
 *     sub_18053FE80 @ 0x18053FE80 (sub_18053FE80.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180438B3C @ 0x180438B3C (sub_180438B3C.c)
 *     sub_180553F28 @ 0x180553F28 (sub_180553F28.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180553CFC(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  char *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = (char *)sub_180040F50(0x78uLL);
  v5 = v4;
  if ( v4 )
  {
    memset(v4, 0, 0x78uLL);
    *(_QWORD *)v5 = off_1805C7848;
    *((_QWORD *)v5 + 11) = 0LL;
    *((_QWORD *)v5 + 12) = 0LL;
    *((_DWORD *)v5 + 26) = 1;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v5 + 8));
    InitializeCriticalSection((LPCRITICAL_SECTION)(v5 + 48));
    *(_QWORD *)v5 = off_1805ABD68;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = sub_180553F28(v5, a1);
    if ( v6 >= 0 )
    {
      *a2 = v5;
      _InterlockedIncrement((volatile signed __int32 *)v5 + 26);
    }
    sub_180438B3C((volatile signed __int32 *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
