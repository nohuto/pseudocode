/*
 * XREFs of ?GetColorizationColorAtTime@CAnimationTimeline@@QEAAK_K@Z @ 0x1804BB4B8
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BC080 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimationTimeline::GetColorizationColorAtTime(CAnimationTimeline *this, __int64 a2)
{
  unsigned __int64 v2; // rdx
  signed int v4; // r8d
  signed int v5; // eax
  __m128i v6; // xmm2
  int v7; // r10d
  int v8; // eax
  double v9; // xmm2_8

  v2 = a2 - *((_QWORD *)this + 1);
  if ( v2 <= 0x7FFFFFFF )
  {
    if ( (unsigned int)(v2 - *((_DWORD *)this + 13)) >= 0x32 || *((_DWORD *)this + 12) <= (int)v2 )
    {
      v4 = *((_DWORD *)this + 12);
      v5 = v4;
      *((_DWORD *)this + 13) = v2;
      v6 = _mm_cvtsi32_si128(v4);
      if ( v4 >= (int)v2 )
        v4 = v2;
      v7 = 0;
      v8 = v5 - v2;
      *(_QWORD *)&v9 = *(_OWORD *)&_mm_cvtepi32_pd(v6);
      if ( v8 >= 0 )
        v7 = v8;
      return (unsigned int)((unsigned __int8)(int)(((double)(v4 * *((unsigned __int8 *)this + 28))
                                                  + (double)(v7 * *((unsigned __int8 *)this + 24)))
                                                 / v9) | (((unsigned __int8)(int)(((double)(v7
                                                                                          * *((unsigned __int8 *)this
                                                                                            + 25))
                                                                                 + (double)(v4
                                                                                          * *((unsigned __int8 *)this
                                                                                            + 29)))
                                                                                / v9) | (((unsigned __int8)(int)(((double)(v7 * *((unsigned __int8 *)this + 26)) + (double)(v4 * *((unsigned __int8 *)this + 30))) / v9) | ((unsigned __int8)(int)(((double)(v7 * *((unsigned __int8 *)this + 27)) + (double)(v4 * *((unsigned __int8 *)this + 31))) / v9) << 8)) << 8)) << 8));
    }
    else
    {
      return 0;
    }
  }
  else
  {
    return (unsigned int)*((_DWORD *)this + 7);
  }
}
