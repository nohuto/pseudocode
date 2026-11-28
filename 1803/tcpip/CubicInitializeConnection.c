/*
 * XREFs of CubicInitializeConnection @ 0x1C0071A10
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall CubicInitializeConnection(_QWORD *a1)
{
  unsigned int v2; // r8d
  unsigned int v3; // r11d
  unsigned int v4; // eax
  unsigned int v5; // r9d
  int v6; // r8d
  int i; // r10d
  int v8; // ecx

  memset(a1, 0, 0x20uLL);
  *((_DWORD *)a1 + 4) = *((_DWORD *)a1 - 2);
  *((_DWORD *)a1 + 6) = *((_DWORD *)a1 - 2);
  v2 = *((_DWORD *)a1 - 2);
  v3 = *((_DWORD *)a1 - 9);
  *a1 = MEMORY[0xFFFFF78000000008];
  v4 = v2;
  *((_DWORD *)a1 + 5) = v2;
  if ( v2 < *((_DWORD *)a1 + 6) )
  {
    v4 = 17 * v2 / 0x14;
    *((_DWORD *)a1 + 5) = v4;
  }
  *((_DWORD *)a1 + 6) = v2;
  v5 = 0;
  v6 = 0;
  for ( i = 30; i >= 0; i -= 3 )
  {
    v8 = 2 * v6;
    v6 = 2 * v6 + 1;
    v5 = (((1536 * (v4 / v3)) >> 2 >> i) & 7) + 8 * v5;
    if ( v6 * v6 * v6 > v5 )
      v6 = v8;
  }
  a1[1] = (unsigned __int64)(unsigned int)(1000 * v6) >> 3;
  return 0LL;
}
