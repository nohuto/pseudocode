/*
 * XREFs of sub_1802AAD9C @ 0x1802AAD9C
 * Callers:
 *     sub_1802AB2A0 @ 0x1802AB2A0 (sub_1802AB2A0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 */

__int64 __fastcall sub_1802AAD9C(unsigned int *a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // esi
  char *v8; // rax
  char *v9; // rdi
  unsigned int v10; // r15d
  char *v11; // rdi

  v3 = 0;
  if ( a1 )
    v7 = *a1;
  else
    v7 = 0;
  *a3 = 0;
  v8 = (char *)sub_180040F50(16 * v7 + 28);
  *a2 = v8;
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)v8 = 28;
    *((_DWORD *)v8 + 1) = 1;
    *((_DWORD *)v8 + 6) = v7;
    GetSystemTime((LPSYSTEMTIME)(v8 + 8));
    v10 = 0;
    if ( v7 )
    {
      v11 = v9 + 28;
      do
      {
        sub_1800BB730((__int64)a1, v10++, v11);
        v11 += 16;
      }
      while ( v10 < v7 );
    }
    *a3 = 16 * v7 + 28;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
