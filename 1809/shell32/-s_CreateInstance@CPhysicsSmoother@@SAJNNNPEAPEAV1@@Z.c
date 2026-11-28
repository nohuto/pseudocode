/*
 * XREFs of ?s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z @ 0x18044B90C
 * Callers:
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x1802D9CD8 (-_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ.c)
 *     ?_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802D9F28 (-_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CPhysicsSmoother::s_CreateInstance(double a1, double a2, double a3, struct CPhysicsSmoother **a4)
{
  unsigned int v5; // ebx
  __m128d v6; // xmm6
  __m128d v7; // xmm8
  __m128d v8; // xmm7
  struct CPhysicsSmoother *v9; // rax
  struct CPhysicsSmoother *v10; // rcx

  *a4 = 0LL;
  v5 = -2147024809;
  v6 = _mm_unpacklo_pd(*(__m128d *)&a3, *(__m128d *)&a3);
  v7 = _mm_unpacklo_pd(*(__m128d *)&a1, *(__m128d *)&a1);
  v8 = _mm_unpacklo_pd(*(__m128d *)&a2, *(__m128d *)&a2);
  if ( v7.m128d_f64[0] > 0.0 && v8.m128d_f64[0] > 0.0 && v6.m128d_f64[0] > 0.0 )
  {
    v9 = (struct CPhysicsSmoother *)operator new((DirectUI *)0x68, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      *((_QWORD *)v9 + 7) = 0LL;
      *((_QWORD *)v9 + 8) = 0LL;
      *((_DWORD *)v9 + 18) = 0;
      *((_DWORD *)v9 + 19) = 0;
      *((_QWORD *)v9 + 10) = 0LL;
      *((_QWORD *)v9 + 11) = 0LL;
      *(__m128d *)v9 = v7;
      *((_BYTE *)v9 + 96) = 1;
      *((__m128d *)v9 + 1) = v8;
      *((__m128d *)v9 + 2) = v6;
      *((_QWORD *)v9 + 6) = 0x3FF0000000000000LL;
    }
    else
    {
      v10 = 0LL;
    }
    v5 = v10 == 0LL ? 0x8007000E : 0;
    if ( v10 )
      *a4 = v10;
    else
      CZeroInitNew::operator delete(0LL);
  }
  return v5;
}
