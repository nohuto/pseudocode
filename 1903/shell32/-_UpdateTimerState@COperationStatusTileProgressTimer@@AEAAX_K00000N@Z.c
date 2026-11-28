/*
 * XREFs of ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x1802E7614
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1802D7420 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z @ 0x1802D9FAC (-_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z.c)
 *     ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ @ 0x1802E7124 (-_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ.c)
 */

void __fastcall COperationStatusTileProgressTimer::_UpdateTimerState(
        COperationStatusTileProgressTimer *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        double a8)
{
  bool v8; // si
  char v10; // r15
  ULONGLONG TickCount64; // rax
  ULONGLONG v15; // r11
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  bool v18; // r14
  double v19; // xmm1_8
  unsigned int v20; // ecx
  unsigned int v21; // eax
  double v22; // xmm2_8
  double v23; // xmm0_8
  bool v24; // r10
  unsigned __int64 v25; // rbp
  double v26; // xmm0_8
  double v27; // xmm2_8
  double v28; // xmm0_8
  double v29; // xmm1_8
  unsigned int v30; // eax
  double v31; // xmm2_8
  bool v32; // cf
  double v33; // xmm1_8
  double v34; // xmm0_8
  unsigned __int64 v35; // rcx
  __int64 v36; // rax
  bool v37; // zf
  __int64 v38; // rax
  char v39; // al

  v8 = 1;
  v10 = 1;
  TickCount64 = GetTickCount64();
  v15 = TickCount64;
  if ( *((_QWORD *)this + 6) >= TickCount64 )
    goto LABEL_48;
  v16 = TickCount64 - *((_QWORD *)this + 6);
  if ( *((_BYTE *)this + 155) )
  {
    if ( !*((_BYTE *)this + 156) )
      *((_QWORD *)this + 18) += v16;
    *((_QWORD *)this + 6) = TickCount64;
  }
  else
  {
    if ( !a2 || a2 > a3 || !a3 || !a4 && !a6 )
      goto LABEL_48;
    v17 = *((_QWORD *)this + 7);
    v18 = a2 == v17 && v16 > 0x1388;
    *((_BYTE *)this + 154) = a2 < v17;
    if ( a2 >= v17 )
    {
      if ( *((_DWORD *)this + 2) && (a2 > v17 || v18) )
      {
        v19 = *((double *)this + 9);
        v20 = *((_DWORD *)this + 21);
        v21 = *((_DWORD *)this + 20) + 1;
        v22 = *((double *)this + 11);
        v23 = (a8 - *((double *)this + 8)) * v19 + *((double *)this + 8);
        *((_DWORD *)this + 20) = v21;
        if ( v21 < v20 )
          v19 = v19 + v22;
        *((double *)this + 9) = v19;
        *((double *)this + 8) = v23;
        v8 = v21 < v20;
        if ( v23 > 0.0 && v21 >= v20 )
        {
          COperationStatusTileProgressTimer::_UpdateSustainedState(this);
          v25 = a3 - a2;
          v26 = (double)(1000 * (int)v25);
          if ( ((1000 * v25) & 0x8000000000000000uLL) != 0LL )
            v26 = v26 + 1.844674407370955e19;
          v27 = *((double *)this + 12);
          v28 = v26 / *((double *)this + 8);
          if ( v27 > 0.0 )
          {
            v29 = *((double *)this + 14);
            v30 = *((_DWORD *)this + 30) + 1;
            v28 = (v28 - v27) * v29 + v27;
            v31 = *((double *)this + 16);
            *((_DWORD *)this + 30) = v30;
            v32 = v30 < *((_DWORD *)this + 31);
            if ( v30 < *((_DWORD *)this + 31) )
              v29 = v29 + v31;
            *((double *)this + 14) = v29;
            v10 = v32;
          }
          v33 = v28;
          if ( v28 <= 1.0 )
            v33 = DOUBLE_1_0;
          if ( v33 >= 86400001.0 )
            v33 = DOUBLE_8_6400001e7;
          v34 = v28 + 0.5;
          *((double *)this + 12) = v33;
          v35 = 0LL;
          if ( v34 >= 9.223372036854776e18 )
          {
            v34 = v34 - 9.223372036854776e18;
            if ( v34 < 9.223372036854776e18 )
              v35 = 0x8000000000000000uLL;
          }
          v36 = (unsigned int)(int)v34;
          v8 = v24;
          v37 = v35 + v36 == 0;
          v38 = v35 + v36;
          *((_QWORD *)this + 13) = v38;
          if ( !v37 && !*((_QWORD *)this + 17) )
            *((_QWORD *)this + 17) = v38;
        }
      }
    }
    else
    {
      COperationStatusTileProgressTimer::_AlertTimer(this, 0);
      *((_QWORD *)this + 7) = a2;
      *((_QWORD *)this + 6) = v15;
    }
    if ( a2 > *((_QWORD *)this + 7) || v18 )
    {
      ++*((_DWORD *)this + 2);
      *((_QWORD *)this + 7) = a2;
      *((_QWORD *)this + 6) = v15;
      if ( v8 || v10 )
        goto LABEL_48;
      ++*((_DWORD *)this + 3);
    }
  }
  if ( !v8 && !v10 )
  {
    v39 = 0;
    goto LABEL_49;
  }
LABEL_48:
  v39 = 1;
LABEL_49:
  v37 = *((_BYTE *)this + 153) == 0;
  *((_BYTE *)this + 152) = v39;
  if ( v37 && !v39 )
    *((_BYTE *)this + 153) = 1;
}
