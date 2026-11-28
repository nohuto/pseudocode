/*
 * XREFs of ?_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z @ 0x1802E5E80
 * Callers:
 *     ?Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z @ 0x1802D8C18 (-Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z.c)
 * Callees:
 *     ?Calculate@COperationStatusTileRateCalculator@@QEAAJ_K00000PEAN1@Z @ 0x1802D1790 (-Calculate@COperationStatusTileRateCalculator@@QEAAJ_K00000PEAN1@Z.c)
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802DFBC8 (-_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_SetRateType@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802E4540 (-_SetRateType@COperationStatusTileRateChart@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTileRateChart::_UpdateRefreshState(
        COperationStatusTileRateChart *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        signed int a8,
        unsigned int a9,
        bool *a10,
        double *a11)
{
  bool v11; // bp
  ULONGLONG TickCount64; // r15
  unsigned int v16; // edx
  int v17; // r8d
  int v18; // ecx
  unsigned __int64 v19; // rdi
  ULONGLONG v20; // rax
  bool v21; // zf

  v11 = 0;
  *a10 = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      TickCount64 = GetTickCount64();
      if ( *((_QWORD *)this + 13) < TickCount64 )
      {
        if ( COperationStatusTileRateChart::_IsInUpdatingState(this) )
        {
          v16 = *((_DWORD *)this + 43);
          v17 = *((_DWORD *)this + 19);
          *((_DWORD *)this + 18) = v17;
          v18 = (int)((double)(int)(v16 - 1) * ((double)a8 / 1000.0));
          if ( v18 < v16 )
          {
            *((_BYTE *)this + 120) = v18 < v17;
            if ( v18 > v17 || v18 < v17 )
            {
              *((_DWORD *)this + 19) = v18;
              if ( v18 <= 0 )
              {
                if ( v18 < v17 )
                {
                  *((_QWORD *)this + 11) = 0LL;
                  *((_QWORD *)this + 12) = 0LL;
                }
              }
              else
              {
                ++*((_QWORD *)this + 11);
              }
              v11 = 1;
              *((_DWORD *)this + 28) = a8;
              *((_DWORD *)this + 29) = 1000;
            }
          }
          v19 = a6;
          if ( (int)COperationStatusTileRateCalculator::Calculate(
                      (COperationStatusTileRateChart *)((char *)this + 208),
                      a2,
                      a3,
                      a4,
                      a5,
                      a6,
                      a7,
                      (double *)this + 16,
                      a11) >= 0
            && *((double *)this + 16) > 0.0 )
          {
            v11 = 1;
            if ( *((int *)this + 19) > 0 )
              ++*((_QWORD *)this + 12);
          }
        }
        else
        {
          v20 = GetTickCount64();
          v19 = a6;
          if ( __PAIR128__(a4, a6) != 0 && v20 )
          {
            *((_QWORD *)this + 27) = a4;
            *((_QWORD *)this + 28) = a6;
            *((_QWORD *)this + 30) = v20;
          }
        }
        *((_QWORD *)this + 13) = TickCount64;
        if ( (a4 || v19) && ++*((_QWORD *)this + 10) == 1LL )
          COperationStatusTileRateChart::_SetRateType(this);
      }
    }
  }
  v21 = *((_BYTE *)this + 168) == 0;
  *a10 = v11;
  if ( v21 )
  {
    if ( *((_QWORD *)this + 11) )
      *((_BYTE *)this + 168) = 1;
  }
}
