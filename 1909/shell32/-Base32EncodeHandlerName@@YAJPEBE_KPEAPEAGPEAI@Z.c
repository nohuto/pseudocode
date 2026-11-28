/*
 * XREFs of ?Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z @ 0x180313628
 * Callers:
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x18031390C (-ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _o_ceil_0 @ 0x180106F44 (_o_ceil_0.c)
 */

__int64 __fastcall Base32EncodeHandlerName(const unsigned __int8 *a1, __int64 a2, char **a3, unsigned int *a4)
{
  double v7; // xmm0_8
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebp
  unsigned int v12; // r15d
  unsigned int v13; // r8d
  unsigned __int8 v14; // r11
  unsigned __int64 v15; // r9
  unsigned __int8 v16; // r10
  __int64 v17; // rbx
  unsigned __int8 v18; // r9
  __int64 v19; // rbx
  unsigned __int64 v20; // r10
  unsigned __int8 v21; // r11
  unsigned __int64 v22; // r9
  unsigned __int8 v23; // r10
  __int64 v24; // rbx
  __int64 v26; // [rsp+20h] [rbp-28h]

  v7 = (double)32 * 8.0 / 5.0;
  o_ceil_0();
  v8 = 0LL;
  *a4 = (int)v7;
  v11 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, (unsigned int)(int)v7, v26, a3);
  if ( v11 < 0 )
  {
    *a4 = 0;
  }
  else
  {
    v12 = *a4;
    v13 = 2;
    do
    {
      if ( (unsigned int)v8 >= v12 )
        break;
      v14 = a1[v13 - 2];
      v15 = v13 - 1;
      if ( v15 >= 0x20 )
        v16 = 0;
      else
        v16 = a1[v13 - 1];
      *(_WORD *)&(*a3)[2 * v8] = a0123456789abcd_0[(unsigned __int64)v14 >> 3];
      v17 = (unsigned int)(v8 + 1);
      *(_WORD *)&(*a3)[2 * v17] = a0123456789abcd_0[((unsigned __int64)v16 >> 6) | (unsigned __int8)(4 * (v14 & 7))];
      v8 = (unsigned int)(v17 + 1);
      if ( v15 < 0x20 )
      {
        v18 = v13 >= 0x20uLL ? 0 : a1[v13];
        *(_WORD *)&(*a3)[2 * v8] = a0123456789abcd_0[((unsigned __int64)v16 >> 1) & 0x1F];
        v19 = (unsigned int)(v8 + 1);
        *(_WORD *)&(*a3)[2 * v19] = a0123456789abcd_0[((unsigned __int64)v18 >> 4) | (unsigned __int8)(16 * (v16 & 1))];
        v8 = (unsigned int)(v19 + 1);
        if ( v13 < 0x20uLL )
        {
          v20 = v13 + 1;
          v21 = v20 >= 0x20 ? 0 : a1[v13 + 1];
          *(_WORD *)&(*a3)[2 * v8] = a0123456789abcd_0[((unsigned __int64)v21 >> 7) | (unsigned __int8)(2 * (v18 & 0xF))];
          v8 = (unsigned int)(v8 + 1);
          if ( v20 < 0x20 )
          {
            v22 = v13 + 2;
            if ( v22 >= 0x20 )
              v23 = 0;
            else
              v23 = a1[v13 + 2];
            *(_WORD *)&(*a3)[2 * v8] = a0123456789abcd_0[((unsigned __int64)v21 >> 2) & 0x1F];
            v24 = (unsigned int)(v8 + 1);
            *(_WORD *)&(*a3)[2 * v24] = a0123456789abcd_0[((unsigned __int64)v23 >> 5) | (unsigned __int8)(8 * (v21 & 3))];
            v8 = (unsigned int)(v24 + 1);
            if ( v22 < 0x20 )
            {
              *(_WORD *)&(*a3)[2 * v8] = a0123456789abcd_0[v23 & 0x1F];
              v8 = (unsigned int)(v8 + 1);
            }
          }
        }
      }
      v13 += 5;
    }
    while ( v13 - 2 < 0x20 );
  }
  return (unsigned int)v11;
}
