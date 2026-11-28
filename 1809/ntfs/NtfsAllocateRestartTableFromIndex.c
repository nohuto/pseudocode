/*
 * XREFs of NtfsAllocateRestartTableFromIndex @ 0x1C002E738
 * Callers:
 *     NtfsAddOpenAttributeForScb @ 0x1C01268BC (NtfsAddOpenAttributeForScb.c)
 *     AnalysisPass @ 0x1C02043A8 (AnalysisPass.c)
 *     OpenAttributeForRestart @ 0x1C02089AC (OpenAttributeForRestart.c)
 * Callees:
 *     NtfsExtendRestartTable @ 0x1C0013784 (NtfsExtendRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

_DWORD *__fastcall NtfsAllocateRestartTableFromIndex(__int64 a1, unsigned int a2)
{
  unsigned __int16 *v2; // rbx
  __int64 v3; // rbp
  __int16 v5; // r8
  int v6; // eax
  bool v7; // zf
  int v8; // r8d
  ULONG v9; // eax
  unsigned __int64 v10; // rcx
  __int16 v11; // r9
  _DWORD *v12; // rsi
  __int64 v13; // r8
  _DWORD *v14; // r14
  int v15; // r11d
  unsigned __int16 v16; // ax
  __int64 v17; // r8

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = a2;
  v5 = v2[3] & 1;
  if ( v5 )
  {
    if ( !a2 || a2 > v2[1] )
    {
LABEL_4:
      v6 = 0;
      goto LABEL_5;
    }
  }
  else
  {
    if ( a2 < 0x18 )
      goto LABEL_4;
    v10 = *v2;
    if ( a2 >= (unsigned int)v10 * v2[1] + 24 || ((unsigned __int64)a2 - 24) % v10 )
      goto LABEL_4;
  }
  v6 = 1;
LABEL_5:
  if ( !v6 )
  {
    v7 = v5 == 0;
    v8 = v2[1];
    if ( v7 )
    {
      v8 = *v2 * v8 + 24;
      v9 = (a2 - v8) / *v2 + 1;
    }
    else
    {
      v9 = a2 - v8;
    }
    NtfsExtendRestartTable(a1, v9, v8);
    v2 = *(unsigned __int16 **)(a1 + 208);
  }
  v11 = v2[3] & 1;
  if ( v11 )
    v12 = (_DWORD *)((char *)v2 + ((_DWORD)v3 - 1) * (unsigned int)*v2 + 24);
  else
    v12 = (_DWORD *)((char *)v2 + v3);
  if ( *v12 != -1 )
  {
    v13 = *((unsigned int *)v2 + 4);
    if ( v11 )
      v12 = (_DWORD *)((char *)v2 + ((_DWORD)v13 - 1) * (unsigned int)*v2 + 24);
    else
      v12 = (_DWORD *)((char *)v2 + v13);
    if ( (_DWORD)v13 == (_DWORD)v3 )
    {
      *((_DWORD *)v2 + 4) = *v12;
    }
    else
    {
      do
      {
        v14 = v12;
        v15 = v13;
        v13 = (unsigned int)*v12;
        if ( v11 )
        {
          if ( !(_DWORD)v13 || (unsigned int)v13 > v2[1] )
            goto LABEL_44;
          v12 = (_DWORD *)((char *)v2 + ((_DWORD)v13 - 1) * (unsigned int)*v2 + 24);
        }
        else
        {
          if ( (unsigned int)v13 < 0x18
            || (unsigned int)v13 >= v2[1] * (unsigned int)*v2 + 24
            || (v13 - 24) % (unsigned __int64)*v2 )
          {
LABEL_44:
            if ( NtfsStatusDebugFlags )
            {
              v17 = 1447957LL;
LABEL_46:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, v17);
            }
LABEL_47:
            ExRaiseStatus(-1073741774);
          }
          v12 = (_DWORD *)((char *)v2 + v13);
        }
      }
      while ( (_DWORD)v13 != (_DWORD)v3 );
      *v14 = *v12;
      if ( *((_DWORD *)v2 + 5) == (_DWORD)v13 )
        *((_DWORD *)v2 + 5) = v15;
    }
    if ( !*((_DWORD *)v2 + 4) )
      *((_DWORD *)v2 + 5) = 0;
    if ( !*v2 || !v2[1] )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1448005LL;
        goto LABEL_46;
      }
      goto LABEL_47;
    }
    memset(v12, 0, *v2);
    *v12 = -1;
    v16 = ++v2[2];
    if ( v16 == 0xFFFF || v16 > v2[1] )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1448015LL;
        goto LABEL_46;
      }
      goto LABEL_47;
    }
  }
  return v12;
}
