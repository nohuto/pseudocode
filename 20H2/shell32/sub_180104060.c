/*
 * XREFs of sub_180104060 @ 0x180104060
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180104060(__int64 a1, unsigned int a2, _OWORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  int v9; // edi
  unsigned int v10; // r12d
  _OWORD *v11; // r13
  __int128 v12; // xmm0

  v4 = 0;
  v9 = 0;
  v10 = 0;
  if ( a2 )
  {
    v11 = a3;
    do
    {
      if ( *(_DWORD *)(a1 + 12) >= *(_DWORD *)(a1 + 16) )
        break;
      memset(&a3[4 * (unsigned __int64)v10], 0, 0x40uLL);
      ++v9;
      ++v10;
      v12 = *(_OWORD *)(*(_QWORD *)(a1 + 24) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 12))++);
      *v11 = v12;
      v11 += 4;
    }
    while ( v10 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v4) = v9 != a2;
  return v4;
}
