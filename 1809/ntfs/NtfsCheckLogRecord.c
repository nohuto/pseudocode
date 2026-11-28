/*
 * XREFs of NtfsCheckLogRecord @ 0x1C01BEDA4
 * Callers:
 *     NtfsIsTransactionCommitted @ 0x1C0031628 (NtfsIsTransactionCommitted.c)
 *     InitializeRestartState @ 0x1C0171A58 (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C02043A8 (AnalysisPass.c)
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 *     ReadRestartTable @ 0x1C020A35C (ReadRestartTable.c)
 *     RedoPass @ 0x1C020A604 (RedoPass.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckLogRecord(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        _DWORD *a8)
{
  char v8; // r10
  unsigned __int64 v9; // rbx
  unsigned __int64 v12; // r11
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // r9
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // si
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // cx

  v8 = 0;
  v9 = a4;
  v12 = 40LL;
  if ( a4 >= 0x28 )
  {
    if ( a5 )
    {
      if ( (a7 & 1) != 0 || !(((unsigned __int64)a5 - 24) % a6) )
      {
        v13 = *a3;
        if ( *a3 < 0x26u )
        {
          v14 = a3[1];
          if ( v14 < 0x26u )
          {
            v15 = a3[2];
            if ( (v15 & 7) != 0 )
            {
              *a8 = 45;
            }
            else
            {
              v16 = a3[4];
              if ( (v16 & 7) != 0 )
              {
                *a8 = 46;
              }
              else if ( *(_BYTE *)(a2 + 81) || v15 + (unsigned int)a3[3] <= (unsigned int)v9 )
              {
                if ( *(_BYTE *)(a2 + 82) || v14 == 1 || v16 + (unsigned int)a3[5] <= (unsigned int)v9 )
                {
                  v17 = a3[7];
                  if ( v17 )
                    v12 = 8LL * v17 + 32;
                  if ( v9 >= v12 )
                  {
                    v18 = a3[6];
                    if ( v18 )
                    {
                      if ( v13 != 27
                        && (*(_DWORD *)(a1 + 4820) & 1) == 0
                        && ((unsigned __int64)v18 - 24) % *(unsigned int *)(a1 + 4816) )
                      {
                        *a8 = 51;
                        return v8;
                      }
                    }
                    else if ( v13 <= 0x22u && TargetAttributeRequired[v13]
                           || v14 <= 0x22u && TargetAttributeRequired[v14] )
                    {
                      *a8 = 50;
                      return v8;
                    }
                    return 1;
                  }
                  *a8 = 49;
                }
                else
                {
                  *a8 = 48;
                }
              }
              else
              {
                *a8 = 47;
              }
            }
          }
          else
          {
            *a8 = 44;
          }
        }
        else
        {
          *a8 = 43;
        }
      }
      else
      {
        *a8 = 42;
      }
    }
    else
    {
      *a8 = 41;
    }
  }
  else
  {
    *a8 = 40;
  }
  return v8;
}
